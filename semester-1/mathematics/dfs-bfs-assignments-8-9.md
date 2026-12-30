# Mathematics — Assignments 8 & 9 Complete Guide (DFS & BFS)
### F.Y.B.C.A. (Science) Sem-1 • `MTC-112-PR` (Practical Based on Graph Theory)

> **Good News:** Both Assignment 8 (DFS) and Assignment 9 (BFS) have **ZERO calculations and ZERO formulas** — you are just drawing a **Spanning Tree** (a skeleton of the graph with NO closed loops)!

---

## 🎯 The 3 Golden Rules to Check Every Answer (Guaranteed 5/5!)

Before showing your notebook to the teacher, always count these 3 things:
1. **All `V` vertices** from the question graph are included.
2. **Total edges = `V - 1`** (if the graph has `10` vertices, your tree MUST have exactly `9` lines!).
3. **ZERO closed loops (cycles)** — you can never walk around in a circle!

---

## 🧭 DFS vs BFS in 2 Lines (For Your Notebook & Viva!)

| Feature | **Assignment 8: DFS (Depth-First Search)** | **Assignment 9: BFS (Breadth-First Search)** |
| :--- | :--- | :--- |
| **Simple Idea** | Start at `a` → walk **as deep/long as possible** without repeating a vertex → **Backtrack** to pick up any leftover vertices! | Start at `a` → connect **ALL direct neighbours of `a`** first (Level 1) → then all unvisited neighbours of Level 1 (Level 2) → repeat until done! |
| **Shape of Tree** | Looks like a **long snake / line** with small branches sticking off it. | Looks like a **wide fan / family tree** spreading downward level by level. |
| **Data Structure** | **Stack** (LIFO — Last In, First Out) | **Queue** (FIFO — First In, First Out) |

> **Important Note About Your Classmate's Notebook (Assignment 9):**
> Your classmate's **Assignment 8 (DFS)** is great and uses your teacher's exact format (`Select longest path` → `Backtrack to ...`).
> In **Assignment 9 (BFS)**, your classmate accidentally mixed DFS ("Backtrack") into BFS — that's why the teacher put red marks on `9(a)` and `9(d)`! Below, **Assignment 9 is solved with clean, true Level-by-Level BFS** so your notebook is 100% correct!

---

## 📝 ASSIGNMENT NO. 8 — DFS Spanning Tree (Start at `'a'`)
*(Matches your teacher's exact notebook format: Step 1 Longest Path → Backtrack → Draw Spanning Tree)*

---

### Q.1 (a) — 14 Vertices (`a` to `n`) → Tree Needs **13 Edges**

**Steps to write in your notebook:**
1. **Select longest path from vertex `'a'`:**
   `a - b - c - h - m - i - d - e - j - k - f`
2. **Backtrack to `j`:**
   `j - n`
3. **Backtrack to `h`:**
   `h - g - l`

**Spanning Tree to Draw:**
```text
                  g --- l
                 /
a - b - c - h - m - i - d - e - j - k - f
                                 \
                                  n
```
*(Check: 14 vertices, 13 edges, 0 cycles ✅)*

---

### Q.1 (b) — 10 Vertices (`a` to `j`) → Tree Needs **9 Edges**

**Steps to write in your notebook:**
1. **Select longest path from vertex `'a'`:**
   `a - b - c - d - e - f - g - h - i`
2. **Backtrack to `g`:**
   `g - j`

**Spanning Tree to Draw:**
```text
                        j
                       /
a - b - c - d - e - f - g - h - i
```
*(Check: 10 vertices, 9 edges, 0 cycles ✅)*

---

### Q.1 (c) — 20 Vertices (`a` to `t`) → Tree Needs **19 Edges**

**Steps to write in your notebook:**
1. **Select longest path from vertex `'a'`:**
   `a - b - c - d - f - e - j - p - q - r - s - t`
2. **Backtrack to `j`:**
   `j - k - l - m - n - o`
3. **Again backtrack to `j`:**
   `j - g - h - i`

**Spanning Tree to Draw:**
```text
                            k - l - m - n - o
                           /
a - b - c - d - f - e - j - p - q - r - s - t
                           \
                            g - h - i
```
*(Check: 20 vertices, 19 edges, 0 cycles ✅)*

---

### Q.1 (d) — 13 Vertices (`a` to `m`) → Tree Needs **12 Edges**

**Steps to write in your notebook:**
1. **Select longest path from vertex `'a'`:**
   `a - d - h - k - i - e - b - c - f - j - g - l`
2. **Backtrack to `k`:**
   `k - m`

**Spanning Tree to Draw:**
```text
a - d - h - k - i - e - b - c - f - j - g - l
             \
              m
```
*(Check: 13 vertices, 12 edges, 0 cycles ✅)*

---

## 📝 ASSIGNMENT NO. 9 — BFS Spanning Tree (Start at `'a'`)
*(Clean, true Level-by-Level BFS — skip any neighbour that is already visited so NO cycle forms!)*

---

### Q.1 (a) — 9 Vertices (`a` to `i`) → Tree Needs **8 Edges**

**Steps to write in your notebook:**
- **Start at vertex `'a'` (Level 0):** `a`
- **Level 1 (Neighbours of `a`):** `a - b`, `a - d`, `a - e`
- **Level 2 (Unvisited neighbours of `b, d, e`):**
  - From `b`: `b - c`, `b - f`
  - From `d`: `d - h`, `d - i`
  - From `e`: *(no unvisited neighbours)*
- **Level 3 (Unvisited neighbours of `c, f, h, i`):**
  - From `f`: `f - g`

**BFS Spanning Tree to Draw:**
```text
             a
          /  |  \
         b   d   e
        / \ / \
       c  f h  i
          |
          g
```
*(Check: 9 vertices, 8 edges, 0 cycles ✅)*

---

### Q.1 (b) — 10 Vertices (`a` to `j`) → Tree Needs **9 Edges**

**Steps to write in your notebook:**
- **Start at vertex `'a'` (Level 0):** `a`
- **Level 1 (Neighbours of `a`):** `a - b`, `a - h`, `a - i`
- **Level 2 (Unvisited neighbours of `b, h, i`):**
  - From `b`: `b - c`, `b - j`
  - From `h`: `h - g`
  - From `i`: `i - f`
- **Level 3 (Unvisited neighbours of `c, j, g, f`):**
  - From `c`: `c - d`
  - From `j`: `j - e`

**BFS Spanning Tree to Draw:**
```text
               a
            /  |  \
           b   h   i
          / \  |   |
         c  j  g   f
         |  |
         d  e
```
*(Check: 10 vertices, 9 edges, 0 cycles ✅)*

---

### Q.1 (c) — 13 Vertices (`a` to `m`) → Tree Needs **12 Edges**

**Steps to write in your notebook:**
- **Start at vertex `'a'` (Level 0):** `a`
- **Level 1 (Neighbours of `a`):** `a - b`, `a - d`
- **Level 2 (Unvisited neighbours of `b, d`):**
  - From `b`: `b - c`, `b - e`
  - From `d`: `d - h`
- **Level 3 (Unvisited neighbours of `c, e, h`):**
  - From `c`: `c - f`
  - From `e`: `e - i`
  - From `h`: `h - k`
- **Level 4 (Unvisited neighbours of `f, i, k`):**
  - From `f`: `f - g`, `f - j`
  - From `k`: `k - m`
- **Level 5 (Unvisited neighbours of `g, j, m`):**
  - From `g`: `g - l`

**BFS Spanning Tree to Draw:**
```text
             a
           /   \
          b     d
         / \     \
        c   e     h
        |   |     |
        f   i     k
       / \        |
      g   j       m
      |
      l
```
*(Check: 13 vertices, 12 edges, 0 cycles ✅)*

---

### Q.1 (d) — 7 Vertices (`a` to `g`) → Tree Needs **6 Edges**

**Steps to write in your notebook:**
- **Start at vertex `'a'` (Level 0):** `a`
- **Level 1 (Neighbours of `a`):** `a - b`, `a - d` *(curved top edge)*, `a - g`
- **Level 2 (Unvisited neighbours of `b, d, g`):**
  - From `b`: `b - c`, `b - e`, `b - f`
  - *(All 7 vertices are now visited!)*

**BFS Spanning Tree to Draw:**
```text
            a
         /  |  \
        b   d   g
      / | \
     c  e  f
```
*(Check: 7 vertices, 6 edges, 0 cycles ✅)*

---

### Q.1 (e) — 12 Vertices (`a` to `l`) → Tree Needs **11 Edges**

**Steps to write in your notebook:**
- **Start at vertex `'a'` (Level 0):** `a`
- **Level 1 (Neighbours of `a`):** `a - b`, `a - c`, `a - d`, `a - f`
- **Level 2 (Unvisited neighbours of `b, c, d, f`):**
  - From `b`: `b - e`
  - From `c`: *(all neighbours already visited)*
  - From `d`: `d - g`, `d - j`
  - From `f`: `f - i`
- **Level 3 (Unvisited neighbours of `e, g, j, i`):**
  - From `e`: `e - h`
  - From `j`: `j - l`
  - From `i`: `i - k`

**BFS Spanning Tree to Draw:**
```text
                a
          /   /   \   \
         b   c     d    f
         |        / \   |
         e       g   j  i
         |           |  |
         h           l  k
```
*(Check: 12 vertices, 11 edges, 0 cycles ✅)*

---

## 🎤 Top 5 Math Viva Questions (If Teacher Asks While Checking!)

1. **What is a Spanning Tree?**
   A subgraph that includes **all vertices** of the graph, is **connected**, and has **no cycles** (always `V - 1` edges).
2. **Difference between DFS and BFS?**
   - **DFS** goes as **deep** as possible along one path and **backtracks** (uses a **Stack**).
   - **BFS** visits all **neighbours level by level** before going deeper (uses a **Queue**).
3. **Can a graph have more than one spanning tree?**
   **Yes!** Depending on which neighbour you pick first, you can get different valid spanning trees — all with `V - 1` edges.
4. **Why do we skip an already-visited vertex?**
   Connecting to an already-visited vertex creates a **cycle (closed loop)**, which breaks the tree rule!
5. **If a graph has `13` vertices (like 8d / 9c), how many edges will its spanning tree have?**
   Always `V - 1` = **`12` edges**!

---

## 🧠 What I Actually Understood (My Real Notes — 2026-12-30)

- **DFS (Assignment 8):** Going from one end to another end along unvisited vertices. If all vertices aren't connected yet, go back (backtrack) to a vertex that connects to the leftover vertices and go till that end. Even if that second path has its own split/variation, we can backtrack and split from there too — and the whole thing looks like a **tilted m-ary tree** with `'a'` as the root!
- **BFS (Assignment 9):** Like **pouring water** at the root dot `'a'` — first it divides into all dots directly connected to `'a'` (Level 1), then those divide into their connected unvisited dots (Level 2), and so on level by level till it reaches the end (skipping already-visited dots so no loop forms).
- **Notebook format locked:**
  - **DFS:** Write longest path from `'a'` → `Backtrack to <vertex>: ...` (no need to write empty backward steps) → draw tree.
  - **BFS:** Write `Level 0` → `Level 1 (from a)` → `Level 2 (from left to right)` → draw upright tree.
- **Always check:** All `V` vertices present, `V - 1` edges, 0 loops!
