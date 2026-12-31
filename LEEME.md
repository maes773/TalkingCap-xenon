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
Panorámico (Video > Tamaño de imagen; botón Y solo en esquema clásico), cámara con el stick derecho (`core/camera.c`), Start acelera
diálogos y salta cinemáticas (`core/story.c`). Compilar en Linux/WSL: `bash compilar.sh ROM.gba [ROM2.gba] [ROM3.gba]`.

## Controles modernos
`core/controls.c`: objetos en A/X/Y/B, acciones con RB, rueda con RT (juego en pausa) y botones de Xbox 360
dibujados sobre la imagen. Iconos y paletas de los objetos se leen de la ROM. Menú > Controles > Esquema.
Prueba en PC: `PAD=guion.txt tmc rom cuadros prefijo` (líneas "desde hasta botones_hex rt rx ry");
`SHEET=hoja.ppm` guarda el diseño de los botones.

## Cambios v5: cargas rápidas
`core/speedup.c`: durante los cambios de sala/zona y los fundidos (no en escenas ni menús, ni en los créditos) el bucle principal emula sin dibujar ni sonar, con un tope de 14 ms por imagen mostrada. El estado del juego no cambia; solo se pasa antes por el tiempo muerto.

## Cambios v6
- Autoguardado (`core/autosave.c`): llama a la rutina de guardado del juego cuando es seguro; icono de la gorra de Ezlo en una esquina.
- Audio: graves, agudos, eco, amplitud estéreo, limitador, sonido y volumen de logros (todo en `x360/menu.c`, `menu_volume`).
- Logros con estilo Minish Cap (`draw_toast`).
- Corregido: el modo Panorámico no se activaba (usaba el tamaño en vez del aspecto) y fuera de Panorámico la imagen salía comprimida.
- Corregido: tamaños de imagen mayores que la salida de 1280x720 recortaban la imagen; se quitaron.
- Menú con desplazamiento cuando hay más de 10 opciones en una pestaña.
- Pestaña Logros: barra con el porcentaje de logros obtenidos.
- Audio: volumen separado de música, efectos y voces (core/mixer.c).
## Diario de aventuras
`core/journal.c` lee historia, mazmorras, secundarias y cifras de la partida; `x360/menu.c` lo dibuja (LT).

## Regiones (europea, USA y japonesa)

Un solo `tmc.xex` reconoce la región de `tmc.gba` por su cabecera (BZMP, BZME o BZMJ). `recomp/recomp.py` traduce
cada ROM a `gen/<región>/` (usa el .elf de esa región) y el Makefile compila las que encuentre. Las direcciones que
cambian entre versiones están en `core/region.c`; la RAM del juego es igual en las tres. Con USA y JP el idioma automático del port es el inglés.


## Botón de idioma

`core/lang.c` pone el botón en la selección de archivo en las tres versiones y ofrece 11 idiomas a partir de una sola
ROM original. `tools/mklang.py` (lo llama el Makefile) calcula con `tools/mkdelta.c` las diferencias entre las ROM y las
mete en el ejecutable junto con los parches de `idiomas/`. Para que salgan todos hay que compilar con las tres ROM:
`bash compilar.sh europea.gba usa.gba japonesa.gba`. La partida es una sola (`tmc.sav`).
En PC: `LANGDIR=carpeta/ tmc rom cuadros prefijo`.
