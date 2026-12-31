# Cómo añadir traducciones

Solo hay que editar **`tools/textos.xlsx`** (hoja `Textos`) y volver a compilar. No hace falta tocar código.

- Columna `clave`: el texto original que busca el juego. No la cambies.
- Columnas: `en`, `fr`, `de`, `it`, `ja`, `pt`, `vi`, `ind` (indonesio), `ar`.
- Celda vacía: se muestra en inglés (y si no hay inglés, el texto original).
- Los códigos `%d`, `%s`, `%u`, `%%`... deben ir iguales y en el mismo orden; si no, la compilación avisa con la fila.
- Japonés, vietnamita y árabe se escriben normal; las letras necesarias se incluyen solas.
- Los textos del marcador (MAYÚSCULAS) tienen poco sitio: cuanto más cortos, mejor.

Para compilar todo (Linux o WSL), con las ROM que quieras incluir:

    bash compilar.sh europea.gba usa.gba japonesa.gba

Para que el botón de idioma tenga los 11 idiomas del juego hacen falta las tres ROM.

Si tu amigo trae otro Excel con otra disposición, copia sus traducciones a las columnas de `tools/textos.xlsx`:
el compilador exige esos nombres de columna en la primera fila.
