# C Programming Daily Log (`c-programing/`)

> **What we are doing here:**
> Daily study & practical log for **F.Y.B.C.A. (Science) — Semester 1 (`CA-112-PR`: Problem Solving Using Computer & 'C' Programming)**, matched 1-to-1 to the **Abasaheb Garware College (SPPU NEP)** 10-Exercise Lab Workbook.
> Main syllabus notes live in [`c-programming-notes-sem1.md`](./c-programming-notes-sem1.md). Every day's real work, viva prep, and practice gets logged right here.

---

## 📋 Workbook Progress Tracker (`CA-112-PR`)

| Ex. | Topic | Notes | Lab `.c` Code | Viva / Done |
| :---: | :--- | :---: | :---: | :---: |
| **1** | Data types, operators & expressions | ✅ | ⬜ | ⬜ |
| **2** | Decision-making (`if`, `if-else`, nested `if`) | ✅ | ⬜ | ⬜ |
| **3** | Decision-making (`switch-case`) | ✅ | ⬜ | ⬜ |
| **4** | Simple loops (`for`, `while`, `do-while`, `EOF`) | ✅ | ⬜ | ⬜ |
| **5** | Nested loops (patterns, Armstrong, perfect) | ✅ | ✅ (`29-12-26/`) | ✅ `2/5` *(late sub)* |
| **6** | Standard library (`ctype.h`, `math.h`) & menus | ✅ | ✅ (`29-12-26/`) | ✅ `2/5` *(late sub)* |
| **7** | User-defined functions | ✅ | ✅ (`29-12-26/`) | ✅ `3/5` *(viva done)* |
| **8** | Recursive functions | ✅ | ⬜ | ✅ `2/5` *(viva done)* |
| **9** | 1-D Arrays & functions (search & sort) | ✅ | ⬜ | ✅ `3/5` *(viva done)* |
| **10** | 2-D Arrays (matrices) & functions | ✅ | ⬜ | 🔜 Check with class teacher |

---

## 🗓️ 2026-12-29 — Setup, Sem-1 Visual Notes & Viva Prep (Exercises 5, 6 & 7)

### What We Did Today
- Built complete, simple-English, zero-math-fear Sem-1 visual study notes in [`c-programming-notes-sem1.md`](./c-programming-notes-sem1.md) synced 1-to-1 to the 40-page `CA-112-PR` workbook (Exercises 1–10).
- Started this daily `.log.md` to track real study every day.
- **Today's Target:** Viva for **Exercises 5, 6, and 7** — must be ready to **write 1–2 programs from each exercise** + answer viva questions.

---

### ⚡ Today's Viva Prep: 6 Short Go-To Programs (2 Per Exercise)

#### Exercise 5 — Nested Loops

**5.1 Floyd's Triangle (10 Lines)**
*(Switch trick: print `c` for Number Triangle; use `char ch='A'`, `for (r=n; r>=1; r--)`, `ch++` for Inverted Alphabet Triangle!)*
```c
#include <stdio.h>

int main() {
    int n, r, c, num = 1;
    printf("Enter number of lines: ");
    scanf("%d", &n);

    for (r = 1; r <= n; r++) {
        for (c = 1; c <= r; c++) {
            printf("%d\t", num);
            num++;
        }
        printf("\n");
    }
    return 0;
}
```

**5.2 Armstrong Numbers (`1` to `500`)**
*(Output: `1, 153, 370, 371, 407`)*
```c
#include <stdio.h>

int main() {
    int i, temp, d, sum;
    for (i = 1; i <= 500; i++) {
        temp = i;
        sum = 0;
        while (temp > 0) {
            d = temp % 10;
            sum = sum + (d * d * d);
            temp = temp / 10;
        }
        if (sum == i) printf("%d\n", i);
    }
    return 0;
}
```

<details>
<summary><b>Backup 5.3: Prime Numbers Between Two Numbers</b></summary>

```c
#include <stdio.h>

int main() {
    int start, end, i, j, isPrime;
    printf("Enter start and end: ");
    scanf("%d %d", &start, &end);

    for (i = start; i <= end; i++) {
        if (i <= 1) continue;
        isPrime = 1;
        for (j = 2; j < i; j++) {
            if (i % j == 0) { isPrime = 0; break; }
        }
        if (isPrime == 1) printf("%d ", i);
    }
    return 0;
}
```
</details>

---

#### Exercise 6 — `<ctype.h>`, `<math.h>` & Menu-Driven Programs

**6.1 Character Menu (`<ctype.h>`)**
```c
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int choice;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    do {
        printf("\n1. Alphabet\n2. Digit\n3. Uppercase\n4. Lowercase\n5. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printf(isalpha(ch) ? "Alphabet\n" : "Not Alphabet\n"); break;
            case 2: printf(isdigit(ch) ? "Digit\n" : "Not Digit\n"); break;
            case 3: printf("Uppercase: %c\n", toupper(ch)); break;
            case 4: printf("Lowercase: %c\n", tolower(ch)); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}
```

**6.2 Math Menu (`<math.h>` — Compile on Linux: `cc file.c -lm`)**
```c
#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double x;

    do {
        printf("\n1. Sine\n2. Cosine\n3. Log\n4. e^x\n5. Sqrt\n6. Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter x: ");
            scanf("%lf", &x);
        }

        switch (choice) {
            case 1: printf("sin(x)  = %.2lf\n", sin(x)); break;
            case 2: printf("cos(x)  = %.2lf\n", cos(x)); break;
            case 3: printf("log(x)  = %.2lf\n", log(x)); break;
            case 4: printf("exp(x)  = %.2lf\n", exp(x)); break;
            case 5: printf("sqrt(x) = %.2lf\n", sqrt(x)); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
```

---

#### Exercise 7 — User-Defined Functions

**7.1 `isEven(n)` for `n` Numbers**
```c
#include <stdio.h>

int isEven(int n);   // 1. Declaration

int main() {
    int count, num, i;
    printf("How many numbers? ");
    scanf("%d", &count);

    for (i = 1; i <= count; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        if (isEven(num) == 1) printf("%d is EVEN\n", num);   // 2. Call
        else printf("%d is ODD\n", num);
    }
    return 0;
}

int isEven(int n) {  // 3. Definition
    if (n % 2 == 0) return 1;
    else return 0;
}
```

**7.2 `isPrime(n)` — First 10 Prime Numbers**
```c
#include <stdio.h>

int isPrime(int n);

int main() {
    int count = 0, num = 2;
    printf("First 10 prime numbers:\n");
    while (count < 10) {
        if (isPrime(num) == 1) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    printf("\n");
    return 0;
}

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i < n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
```

<details>
<summary><b>Backup 7.3: Next <code>n</code> Characters Using a <code>void</code> Function</b></summary>

```c
#include <stdio.h>

void printNext(char ch, int n);

int main() {
    char ch;
    int n;
    printf("Enter a character and n: ");
    scanf(" %c %d", &ch, &n);
    printNext(ch, n);
    return 0;
}

void printNext(char ch, int n) {
    for (int i = 1; i <= n; i++) printf("%c ", ch + i);
    printf("\n");
}
```
</details>

---

### 🎤 Top 12 Viva Questions (Quick Revision)
1. **Nested loop?** A loop completely inside another loop (no overlapping).
2. **How many times does inner loop run?** Full cycle for every **1** step of the outer loop.
3. **Armstrong number?** Number = sum of cubes of its digits (`153 = 1³ + 5³ + 3³`).
4. **Perfect number?** Number = sum of its proper divisors (`6 = 1 + 2 + 3`).
5. **Why `do-while` for menus?** Exit-controlled — shows the menu **at least once**.
6. **Missing `break;` in `switch`?** Causes **fall-through** (next cases also run).
7. **Header for `isalpha`/`isdigit`/`toupper`?** `<ctype.h>`.
8. **Compile `<math.h>` on Linux?** `cc filename.c -lm`.
9. **3 parts of a user-defined function?** Declaration (prototype), Call, Definition.
10. **`void` return type?** Function returns nothing.
11. **Actual vs Formal parameters?** Actual = values passed in call; Formal = variables in definition.
12. **`EOF` shortcut?** `Ctrl + D` (Linux) / `Ctrl + Z` (Windows).

### ⏱️ Today's Study Status
- [x] Practice Exercise 5 programs (`r&cP1.c`, `r&cP2.c`, `r&cP3.c`, `armstrong.c`, `sum_single_digit.c`)
- [x] Practice Exercise 6 program (`char_menu.c` — `<ctype.h>` + `do-while` + `switch`)
- [x] Practice Exercise 7 program (`isprime.c` — Declaration, Call, Definition + `isPrime`)
- [x] Mock Viva Q&A check (**Scored 4.5 / 5!**)

---

### 🧠 Real Study Reflection & My Actual Thoughts (9:45 AM – 11:50 AM)

- **Main Realization About Myself:**
  - The problem was never that I am dumb — I just hadn't actually sat down and studied enough to have the data and confidence. Once I slowed down and traced code line by line, things actually started clicking.
  - Even when I can write and explain a program, my brain still doubts itself ("brother, you don't really understand") — accepting that confidence comes *after* repetition, not before.
- **Exercise 5 — Nested Loops (`r&cP1.c`, `r&cP2.c`, `r&cP3.c`, `armstrong.c`, `sum_single_digit.c`):**
  - Chose `r` and `c` (rows & columns) instead of blindly copying `i, j` so I actually know what each loop controls.
  - Caught that a `for` loop checks its condition **`n + 1` times** (one extra False check to stop), and that the inner loop completely finishes and exits before the outer loop's `r++` runs — and resets `c = 1` every time the outer loop re-enters it.
  - Tested edge case `r = 5` with `n = 6` in my head and saw it skips rows 1–4 and prints only the 5th and 6th lines.
  - **Armstrong (`armstrong.c`):** Corrected my friend's mistake (Armstrong is **sum of cubes** `d*d*d`, NOT square root!). Cleared up why `1 % 10 = 1` (chocolate sharing: 1 left over when 10 friends each get 0) and why `1 / 10 = 0` (not `0.1`, because `int` drops decimals). Know I may still struggle a bit writing Armstrong cold, so will practice it again later.
  - **Single-Digit Sum (`sum_single_digit.c`):** At first thought the inner `while` stopped after 1 pass and jumped to the outer `do-while`, then traced the dry-run table for `6534 -> 18 -> 9` and saw the inner `while (n > 0)` finishes completely before `n = sum` and `while (n > 9)`.
- **Exercise 6 — Menu & Libraries (`char_menu.c`):**
  - Clicked in ~3 minutes! Understood `isalpha`, `isdigit`, `isupper`, `islower`, `toupper`, `tolower`, `default` on invalid input, and why `while (choice != 7)` must match the Exit case.
  - Noticed single-line `if-else` doesn't require `{ }` (optional for 1 statement, mandatory for 2+).
  - Need to remember **`cc file.c -lm`** on Linux for `<math.h>`.
- **Exercise 7 — User-Defined Functions (`isprime.c`):**
  - Understood Boss (`main`) & Worker (`isPrime`) flow and why the loop starts at **`i = 2`** and stops at **`i < n`** (since every number divides by `1` and itself).
  - Need to lock in **`D - C - D`** (Declaration, Call, Definition) and practice user-input `isEven` / `isPrime` again after the viva.
- **Git & GitHub Learned Today (`git-learn.md`):**
  - Practiced real terminal Git (`status`, `add <file>`, `add .`, `add -A`, `commit -m`, `push origin main`) instead of IDE buttons.
  - Learned why `git add r&cP2.c` failed in PowerShell (`&` needs quotes: `"r&cP2.c"`), and why `git add .` only stages the current folder while `git add -A` stages the whole repo.
- **Mock Viva Result (11:48 AM):** Scored **4.5 / 5** — nailed `while` vs `do-while`, missing `break` fall-through, `void`, and Armstrong; reviewed `-lm` and `D-C-D` before heading to the 1:00 PM viva.

---

### 🏁 Post-Viva Outcome (4:10 PM Update)
- **What actually happened at the 1:00 PM Viva:**
  - Today was the final submission date for the complete lab book.
  - **Ex. 5 & 6:** Got **`2 / 5`** each (due to late submission — no viva taken on 5 & 6).
  - **Ma'am actually took viva on Ex. 7, 8, and 9:**
    - **Ex. 7 (Functions):** **`3 / 5`**
    - **Ex. 8 (Recursion):** **`2 / 5`**
    - **Ex. 9 (1-D Arrays):** **`3 / 5`**
  - **Ex. 10 (2-D Arrays / Matrices):** Didn't realize Ex. 10 was just 2-D arrays, honestly told Ma'am I hadn't studied it → Ma'am asked me to **get Ex. 10 checked by the class teacher**.
- **Internal Marks Reality Check:**
  - Across the 9 checked exercises: 1×`1`, 4×`2`, 3×`3`, 1×`4` = `22 / 45`.
  - With an estimated `3 / 5` on Ex. 10 → **`25 / 50`** → converts to **`7.5` (≈ `8 / 15`)** (comfortably passing!).
  - **Upcoming Online MCQ Test (10 Marks via Google Classroom link):** Targeting **`10 / 10`** to bring total Internal Practical up to **`~17–18 / 25`**!
- **Next Targets:**
  - [ ] Learn **Exercise 10 (2-D Arrays / Matrices)** & get it checked by class teacher.
  - [ ] Practice **C Sem-1 Online MCQ Traps** to aim for `10 / 10`.
  - [ ] Start **Digital Electronics External Practical Slips (8 slips)** prep!
