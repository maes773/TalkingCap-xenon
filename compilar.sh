#!/bin/bash
# Compila tmc.xex en Linux o WSL (Debian/Ubuntu).
# Uso:  bash compilar.sh ROM.gba [ROM2.gba] [ROM3.gba]
# Admite la ROM europea, la USA y la japonesa. El .xex incluye las que le pases (una o varias).
# Se puede volver a ejecutar: lo que ya está hecho se salta.
set -euo pipefail
[ $# -ge 1 ] || { echo "Uso: bash compilar.sh ROM.gba [ROM2.gba] [ROM3.gba]"; exit 1; }
PORT="$(cd "$(dirname "$0")" && pwd)"
BASE="$(dirname "$PORT")"
TC="$HOME/xsdk-gcc/bin/powerpc-xsdk-elf-"

declare -A ROMS
for arg in "$@"; do
  rom="$(readlink -f "$arg")"
  case "$(sha1sum < "$rom" | cut -d' ' -f1)" in
    cff199b36ff173fb6faf152653d1bccf87c26fb7) ROMS[eu]="$rom" ;;
    b4bd50e4131b027c334547b4524e2dbbd4227130) ROMS[usa]="$rom" ;;
    6c5404a1effb17f481f352181d0f1c61a2765c5d) ROMS[jp]="$rom" ;;
    *) echo "No es una ROM admitida (europea, USA o japonesa): $arg"; exit 1 ;;
  esac
done

sudo apt-get update
sudo apt-get install -y build-essential bison flex texinfo libgmp-dev libmpfr-dev libmpc-dev curl \
  xz-utils patch python3 python3-pycparser cmake ninja-build git libpng-dev binutils-arm-none-eabi gcc-arm-none-eabi

cd "$BASE"
[ -d tmc ] || git clone https://github.com/zeldaret/tmc
[ -d agbcc ] || git clone https://github.com/pret/agbcc
[ -d xsdk ] || git clone https://github.com/xenosworks/xsdk
[ -d vulkan4xenon ] || git clone https://github.com/xenosworks/vulkan4xenon

echo "== 1/5 descompilación del juego"
# para cada región: nombre de la ROM base y del .elf en la descompilación
declare -A BASEROM=([eu]=baserom_eu.gba [usa]=baserom.gba [jp]=baserom_jp.gba)
declare -A OUT=([eu]=tmc_eu [usa]=tmc [jp]=tmc_jp)
for r in "${!ROMS[@]}"; do
  [ -f "tmc/${OUT[$r]}.elf" ] && continue
  [ -x tmc/tools/agbcc/bin/agbcc ] || (cd agbcc && sh build.sh && sh install.sh ../tmc)
  cp -f "${ROMS[$r]}" "tmc/${BASEROM[$r]}"
  make -C tmc tools
  make -C tmc "$r" -j"$(nproc)"
done
echo "== 2/5 compilador de Xbox 360 (la primera vez tarda bastante)"
[ -x "${TC}g++" ] || bash xsdk/tools/toolchain/build.sh
echo "== 3/5 librerías"
python3 "$PORT/tools/parchear_xsdk.py" xsdk   # logros reales de Xbox 360
make -C xsdk build/libxsdk.a TOOLCHAIN="$TC" -j"$(nproc)"
make -C vulkan4xenon build/libvulkan4xenon.a XSDK=../xsdk TOOLCHAIN="$TC" -j"$(nproc)"
echo "== 4/5 traducción de la ROM a C"
cd "$PORT"
rm -rf gen x360/build/region.o
for r in "${!ROMS[@]}"; do
  python3 recomp/recomp.py "../tmc/${OUT[$r]}.gba" "../tmc/${OUT[$r]}.elf" gen
done
echo "== 5/5 compilar el .xex"
make -C x360 XSDK="$BASE/xsdk" V4X="$BASE/vulkan4xenon" TOOLCHAIN="$TC" -j"$(nproc)"
echo "Listo: $PORT/x360/build/tmc.xex"
