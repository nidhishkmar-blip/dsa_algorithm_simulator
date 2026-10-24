# AlgoLab — DSA Algorithm Simulator

A beginner-friendly, modular DSA learning project with a C console application and a responsive browser interface.

## Project structure

- `src/` — core C modules: sorting, recursion, heaps, binary search tree, hashing, and graph traversal.
- `include/` — C header files and function declarations.
- `web/` — HTML, CSS, and JavaScript interface for interactive browser demonstrations.
- `Makefile` — build commands for the C console app.

## Run the C application

Install GCC and open a terminal in the project root.

Windows PowerShell:

```powershell
gcc -std=c11 -Wall -Wextra -Iinclude src/*.c -o dsa.exe
.\dsa.exe
```

Linux/macOS:

```bash
gcc -std=c11 -Wall -Wextra -Iinclude src/*.c -o dsa
./dsa
```

## Run the website locally

Python is only used as a simple local web server; it does not run the C algorithms.

From the project root:

```powershell
python -m http.server 8000
```

Open [http://localhost:8000/web/](http://localhost:8000/web/).

The browser currently provides interactive visual demonstrations using JavaScript. The C console modules in `src/` are separate and are not yet connected to the website through WebAssembly.

## Website modules

- Sorting studio: merge sort, quick sort, heap sort
- Recursion lab: factorial, Fibonacci, Tower of Hanoi move count
- Heap operations: min-heap/max-heap insertion and root deletion
- BST: insert and traversals
- Graphs: BFS and DFS
- Hash table: insertion, search, linear probing

## Notes

- Source code and website files can be edited in VS Code and pushed to GitHub normally.
- Do not commit the generated `dsa.exe` binary; compile it locally when needed.
- Planned C-side extensions include AVL deletion, threaded binary trees, iterative tree traversals and array-based binary tree representation.
