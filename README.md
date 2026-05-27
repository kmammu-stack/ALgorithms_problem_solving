# ⚔️ Josephus Problem

A C implementation of the classic Josephus Problem, paired with an interactive HTML visualizer to understand the algorithm step by step.

---

## 📌 What is the Josephus Problem?

The **Josephus Problem** is a theoretical problem in mathematics and computer science.

> *n* people stand in a circle. Starting from a given position, every *k*-th person is eliminated one by one. The last person remaining wins. The goal is to find the **safe position** to stand in.

It is named after the historian **Flavius Josephus**, who allegedly used this logic to survive a suicide pact during the Roman–Jewish War.

---

## 📁 Files

| File | Description |
|------|-------------|
| `CODE.c` | C implementation of the Josephus Problem |
| `Visualizer.html` | Interactive browser-based visualizer |
| `LICENSE` | MIT License |

---

## 🚀 How to Run

### Run the C Code

Make sure you have GCC installed.

```bash
gcc CODE.c -o josephus
./josephus
```

### Run the Visualizer

**Option 1 — Live Server (VS Code)**
```bash
npm install -g live-server
live-server Visualizer.html
```

**Option 2 — Python**
```bash
python -m http.server 8000
# Then open: http://localhost:8000/Visualizer.html
```

**Option 3 — VS Code Extension**

Install the **Live Server** extension → Right-click `Visualizer.html` → *Open with Live Server*

---

## 🧠 Algorithm

The recursive formula for the Josephus Problem is:

```
J(1)   = 0
J(n,k) = (J(n-1, k) + k) % n
```

Where:
- `n` = number of people
- `k` = every k-th person is eliminated
- Result is the **0-indexed** safe position

---

## 🛠️ Tech Stack

- **Language:** C
- **Visualizer:** HTML, CSS, JavaScript (Vanilla)

---

## 👤 Author

**kmammu-stack**
- GitHub: [@kmammu-stack](https://github.com/kmammu-stack)
