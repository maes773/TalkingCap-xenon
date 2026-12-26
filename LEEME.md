# Fuentes del port

No incluye la ROM ni el código generado a partir de ella (`gen/`).

- `recomp/recomp.py`: recompilador estático ARM/Thumb -> C. Toma la ROM y los símbolos del ELF de zeldaret/tmc.
- `core/`: hardware de la GBA (vídeo, sonido, DMA, temporizadores, IRQ, BIOS, EEPROM).
- `host/`: ejecutor sin ventana para pruebas en PC (capturas y audio).
- `x360/`: frontend con vulkan4xenon y xsdk.

## Reconstruir (Linux o WSL)

1. Carpetas hermanas: `tmc/` (github.com/zeldaret/tmc), `xsdk/` y `vulkan4xenon/` (github.com/xenosworks), y esta como `port/`.
2. En `tmc/`: instalar agbcc, copiar la ROM como `baserom_eu.gba` y `make eu`.
3. Compilar la toolchain con `xsdk/tools/toolchain/build.sh`; luego `make build/libxsdk.a` en xsdk y
   `make build/libvulkan4xenon.a XSDK=../xsdk` en vulkan4xenon (ambos con `TOOLCHAIN=.../bin/powerpc-xsdk-elf-`).
4. En `port/`: `python3 recomp/recomp.py ../tmc/tmc_eu.gba ../tmc/tmc_eu.elf gen`
5. `make -C x360 XSDK=../../xsdk V4X=../../vulkan4xenon TOOLCHAIN=.../bin/powerpc-xsdk-elf-`

`core/xbox.c` dibuja los iconos de botones de Xbox 360 sobre los gráficos del juego ya cargado en memoria (versión europea, BZMP).

El menú de configuración está en `x360/menu.c` (lógica y dibujo), `x360/menu_video.c` (Vulkan) y `x360/menu_font.h` (DejaVu Sans).

`core/achieve.c` (logros locales, lee la partida en la memoria del juego), `x360/menu.c` (menú, selector de perfil, paneles de rendimiento y aviso de logro).

## Cambios v3 (fusionados)
Panorámico (Video > Tamaño de imagen, o botón Y), cámara con el stick derecho (`core/camera.c`), Start acelera
diálogos y salta cinemáticas (`core/story.c`). Compilar en Linux/WSL: `bash compilar.sh ROM.gba`.
