# Semester 1 Daily Journal (`semester-1/journal.md`)

> Just keeping it real here — what I actually studied, what clicked, where I struggled, and what I learned about myself each day.

---

## 2026-12-30 — Big Math Comeback (`5/5` & `4/5`), All 5 Graph Algorithms Done & Solo Assignment

### What Actually Happened Today
- **Morning (Graph Theory — DFS & BFS):**
  - Didn't even attend the DFS/BFS lecture earlier, so I learned both from scratch visually this morning.
  - The second I saw them moving on screen, both clicked fast:
    - **DFS (Assignment 8):** Going from one end to another end; if all vertices aren't connected yet, backtrack to a vertex that connects the leftover ones and go till that end. Even a second path can split off again. Literally looks like a **tilted m-ary tree** rotated sideways.
    - **BFS (Assignment 9):** Like **pouring water** into the root dot `'a'` — it divides into all connected dots level by level again and again till the end (never going into already-visited dots so no loop forms).
- **College Result:**
  - Submitted Math Assignments 8 & 9 → got **`5 / 5` on DFS** and **`4 / 5` on BFS**!
  - Full Math lab book is now complete: `0 → 2 → 2 → 3 → 3 → 4 → 4 → 5 → 4` = **`27 / 45` (`9.0 / 15` exact)**. Huge comeback from starting with a `0` after being 3 weeks late.
- **Evening (Kruskal's, Prim's & Dijkstra's + Solo 5-Mark Assignment):**
  - Learned **Kruskal's** (2-row sorted table + ticks, stop at `V - 1` edges), **Prim's** (grow from `'a'`, always pick smallest attached road), and **Dijkstra's** (`∞` distance table + `*` lock meaning no shorter path can ever beat that vertex).
  - **Wrote the entire 5-mark Graph Theory written assignment (Q.1–Q.5) completely on my own without AI help.** Realized drawing DFS horizontally vs upright as a tree is literally the same tree just rotated 90°.
- **Planning & Repo Organization:**
  - Split the repo cleanly into `semester-1/` and `semester-2/` (added complete Sem-2 English notes).
  - Imported my Sem-1 HTML marks trackers into `semester-1/` and updated Math lab score (`174.6 / 235 = 74.3%` earned so far).
  - Checked official NEP 2.0 syllabus & prospectus: confirmed Minor choice happens in **Year 2 (Sem 3)**, not Sem 2 — decided I'm going with **Mathematics Minor** long-term since AI handles basic web/full-stack boilerplate while Math + CS fundamentals power AI itself.
  - Checked official 25 C slips, 25 Web Designing slips, and CS Dept Bookmark Making Competition (Sat 2 Jan — pitched `do { read_book(); panic--; logic++; } while (viva);`, will scout last year's bookmarks in the lab tomorrow).
  - Created starter `30-12-26/matrix_basic.c` for C Exercise 10 (2-D Arrays).

### Honest Realization Tonight
- Looked back at why I struggled at the start of Graph Theory and C Programming:
  - It was never that I'm dumb — I missed the start (late entries & late submissions cost me marks on ~4 out of 10 C assignments and early Math), AND dry textbook text doesn't work for my brain.
  - **My brain is visual-first.** The moment I see a diagram/animation move, I pick up whole algorithms in 2–5 minutes.
  - Also noticed I was taking way too much stress looking at 50 slips and charts all at once — better to take **one exam at a time**.
  - Big lesson of Semester 1 learned: show up early, submit on time, and learn visually from Day 1 in Semester 2.

### Tomorrow Morning (2026-12-31)
- [ ] Write the 3-question C Programming written assignment.
- [ ] Truly understand **Exercise 10 (2-D Arrays / Matrices)** visually (`matrix_basic.c` → Transpose, Add, Diagonal, Upper Triangular) and get it checked.
- [ ] Start **Fri 1 Jan Online MCQ** prep (`C Programming 10m + Graph Theory 10m`).
