# AlgoLab Browser Interface

This folder contains the interactive website for the DSA Algorithm Simulator.

## Files

- `index.html` — pages and controls
- `styles.css` — responsive dark dashboard styling
- `app.js` — browser-side visualization demonstrations

## Interactive modules

- **Sorting studio:** Run Merge Sort, Quick Sort, or Heap Sort to play a recorded step-by-step trace. The trace highlights the active array indices and explains comparisons, partitioning, merging, swaps, and placement. Pause/resume the playback or jump to the final result.
- **Recursion lab:** Explore factorial, Fibonacci, and the minimum Tower of Hanoi move count.
- **Heaps:** Insert and remove the root of a min-heap or max-heap; connector lines show parent-child relationships.
- **Binary search tree:** Insert values and view in-order, pre-order, and post-order traversals. SVG connector lines show tree edges.
- **Graph builder:** Add custom vertex labels, create and remove edges, choose a start vertex, and run BFS or DFS.
- **Hash table:** Insert and search keys using linear probing, with occupied slots shown.

## Preview locally

From the repository root in VS Code, run:

```powershell
python -m http.server 8000
```

Open [http://localhost:8000/web/](http://localhost:8000/web/) in your browser. If you use the Live Server extension, open `web/index.html` with Live Server instead.

## Architecture note

The C implementations remain in `../src/` with headers in `../include/`. The current web demonstrations are JavaScript versions for browser interaction; they are not yet linked to the C implementations through WebAssembly. Python or Live Server only serves the website files.
