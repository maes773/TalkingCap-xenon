#!/bin/bash
# Compila tmc.xex en Linux o WSL (Debian/Ubuntu).  Uso:  bash compilar.sh /ruta/a/tu_rom_europea.gba
# Se puede volver a ejecutar: lo que ya está hecho se salta.
set -euo pipefail
ROM="$(readlink -f "${1:?Uso: bash compilar.sh ROM.gba}")"
PORT="$(cd "$(dirname "$0")" && pwd)"
BASE="$(dirname "$PORT")"
TC="$HOME/xsdk-gcc/bin/powerpc-xsdk-elf-"

echo "cff199b36ff173fb6faf152653d1bccf87c26fb7  $ROM" | sha1sum -c --quiet \
  || { echo "La ROM no es la europea que espera el port."; exit 1; }

sudo apt-get update
sudo apt-get install -y build-essential bison flex texinfo libgmp-dev libmpfr-dev libmpc-dev curl \
  xz-utils patch python3 python3-pycparser cmake ninja-build git libpng-dev binutils-arm-none-eabi gcc-arm-none-eabi

cd "$BASE"
[ -d tmc ] || git clone https://github.com/zeldaret/tmc
[ -d agbcc ] || git clone https://github.com/pret/agbcc
[ -d xsdk ] || git clone https://github.com/xenosworks/xsdk
[ -d vulkan4xenon ] || git clone https://github.com/xenosworks/vulkan4xenon

echo "== 1/5 descompilación del juego"
if [ ! -f tmc/tmc_eu.elf ]; then
  (cd agbcc && sh build.sh && sh install.sh ../tmc)
  cp "$ROM" tmc/baserom_eu.gba
  make -C tmc tools
  make -C tmc eu -j"$(nproc)"
fi
echo "== 2/5 compilador de Xbox 360 (la primera vez tarda bastante)"
[ -x "${TC}g++" ] || bash xsdk/tools/toolchain/build.sh
echo "== 3/5 librerías"
python3 "$PORT/tools/parchear_xsdk.py" xsdk   # logros reales de Xbox 360
make -C xsdk build/libxsdk.a TOOLCHAIN="$TC" -j"$(nproc)"
make -C vulkan4xenon build/libvulkan4xenon.a XSDK=../xsdk TOOLCHAIN="$TC" -j"$(nproc)"
echo "== 4/5 traducción de la ROM a C"
cd "$PORT"
python3 recomp/recomp.py ../tmc/tmc_eu.gba ../tmc/tmc_eu.elf gen
echo "== 5/5 compilar el .xex"
make -C x360 XSDK="$BASE/xsdk" V4X="$BASE/vulkan4xenon" TOOLCHAIN="$TC" -j"$(nproc)"
echo "Listo: $PORT/x360/build/tmc.xex"
