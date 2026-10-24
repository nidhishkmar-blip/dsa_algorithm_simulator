# Browser interface

This folder contains the website front end:

- `index.html` — page structure and modules
- `styles.css` — styling and responsive layout
- `app.js` — navigation and interactive visual demos

## Preview locally

From the project root, run:

```powershell
python -m http.server 8000
```

Open http://localhost:8000/web/ in your browser.

The current browser demo runs its interactive examples in JavaScript. The C implementation in `../src/` remains the console program and has not yet been wired to this page through WebAssembly. Python is only serving the static files.
