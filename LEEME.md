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

## Cambios v4: logros reales de Xbox 360
- `core/achieve.c`: los 66 logros de RetroAchievements (juego 559, 705 puntos). Cada fila indica si la detección es fiel (1), aproximada (2) o inexistente (0).
- `tools/gen_spa.py`: genera el SPA (base XDBF con textos, puntos e iconos) a partir de `achieve.c`; `x360/Makefile` lo enlaza en el programa y lo declara como recurso del XEX (ID de título 544D4331, cambiable con `TITLE_ID=`).
- `tools/parchear_xsdk.py`: añade a xsdk la importación `XMsgStartIORequest` y la opción `--spa` de `elf2xex.py` (`compilar.sh` lo ejecuta solo).
- Al desbloquear: se envía el mensaje de XUserWriteAchievements al perfil elegido, se guarda `logros_<gamertag>.txt` y sale el aviso. Sin probar en consola ni en Xenia.

## Cambios v5: cargas rápidas
`core/speedup.c`: durante los cambios de sala/zona y los fundidos (no en escenas ni menús, ni en los créditos) el bucle principal emula sin dibujar ni sonar, con un tope de 14 ms por imagen mostrada. El estado del juego no cambia; solo se pasa antes por el tiempo muerto.

## Cambios v6
- Autoguardado (`core/autosave.c`): llama a la rutina de guardado del juego cuando es seguro; icono de la gorra de Ezlo en una esquina.
- Audio: graves, agudos, eco, amplitud estéreo, limitador, sonido y volumen de logros (todo en `x360/menu.c`, `menu_volume`).
- Logros con estilo Minish Cap (`draw_toast`).
- Corregido: el modo Panorámico no se activaba (usaba el tamaño en vez del aspecto) y fuera de Panorámico la imagen salía comprimida.
- Corregido: tamaños de imagen mayores que la salida de 1280x720 recortaban la imagen; se quitaron.
- Menú con desplazamiento cuando hay más de 10 opciones en una pestaña.
