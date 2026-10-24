# Browser Version

The algorithms are implemented in C.

To compile the C files for the browser, install Emscripten.

From the project root, run:

```bash
emcc -std=c11 -Iinclude src/*.c -O2 -o web/index.html