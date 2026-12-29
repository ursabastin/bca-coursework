<div align="center">

# C Programming — Semester 1 Visual Study Guide

**F.Y.B.C.A. (Science) • Semester I • Course Code: `CA-112-PR`**
*Problem Solving Using Computer & 'C' Programming*

![Level](https://img.shields.io/badge/Level-Absolute_Beginner-2ea44f?style=for-the-badge)
![Language](https://img.shields.io/badge/Style-Simple_English-0969da?style=for-the-badge)
![Math](https://img.shields.io/badge/Math_Required-Zero_Fear-8250df?style=for-the-badge)
![Exercises](https://img.shields.io/badge/Workbook-Exercises_1_to_10-d97706?style=for-the-badge)

</div>

---

> [!TIP]
> **Read This First — You Don't Need Hard Maths!**
> Every scary-sounding word in your workbook (*Modulus, ASCII, Recursion, GCD, Armstrong, Matrix, Transpose, Trace*) is just a **simple everyday idea**.
> Read each section in order: **Plain Idea → Visual Diagram → Clean Code**. You can use this single guide for **Labs, Assignments (Set A/B/C), Viva, and Exams**.

---

## 🧭 Semester 1 Visual Roadmap (Matches Your Workbook)

| Ex. | Topic | What You Will Master | Jump |
| :---: | :--- | :--- | :---: |
| **0** | **Lab Setup & Basics** | `main()`, Linux `cc` / `./a.out` / `-lm`, Compile vs Run-time Errors | [Go →](#-0-basics--linux-lab-setup) |
| **1** | **Data Types & Expressions** | Boxes (`int`/`float`/`char`), Type Casting, Formulas, ASCII, Notes | [Go →](#-exercise-1-data-types-operators--expressions) |
| **2** | **Decisions (`if` / `else`)** | `if`, `if-else`, Nested `if`, Leap Year, Quadrants, Quadratic Roots | [Go →](#-exercise-2-decision-making-if-if-else-nested-if) |
| **3** | **Multi-Choice (`switch`)** | `switch-case`, Stacked Cases, Calculator, Valid Date Checker | [Go →](#-exercise-3-multi-way-decisions-switch-case) |
| **4** | **Simple Loops & `EOF`** | `for`, `while`, `do-while`, `getchar()` & `EOF`, Prime, Palindrome | [Go →](#-exercise-4-simple-loops--getchar--eof) |
| **5** | **Nested Loops** | Patterns (Number, Floyd, Alphabet), Armstrong, Perfect Numbers | [Go →](#-exercise-5-nested-loops--patterns) |
| **6** | **Libraries & Menus** | `<ctype.h>`, `<math.h>`, Reusable `do-while` + `switch` Menu | [Go →](#-exercise-6-standard-libraries--menu-driven-programs) |
| **7** | **User-Defined Functions** | Declaration, Call, Definition, `void` vs `return`, `isPrime`/`isEven` | [Go →](#-exercise-7-user-defined-functions) |
| **8** | **Recursion** | Base Case vs Recursive Call, Factorial, GCD, Fibonacci, Hanoi | [Go →](#-exercise-8-recursive-functions-recursion) |
| **9** | **1-D Arrays & Functions** | Array Indexing, Passing to Functions, Linear/Binary Search, Bubble Sort | [Go →](#-exercise-9-1-d-arrays--functions) |
| **10** | **2-D Arrays (Matrices)** | Row/Col Sum, Transpose, Add/Multiply, Trace, Symmetric, Identity | [Go →](#-exercise-10-2-d-arrays-matrices--functions) |
| **★** | **Survival Cheat Sheet** | 7 Common Errors, Viva Glossary & 4-Step Exam Formula | [Go →](#-quick-survival-sheet--exam-formula) |

---

## 🛠️ 0. Basics & Linux Lab Setup

A computer only understands **`0` and `1`**. We write instructions in **C**, and a **Compiler** translates them into `0`s and `1`s so the computer can run them.

```mermaid
flowchart LR
    A["1. Write Code (vi pnr.c)"] --> B["2. Compile (cc pnr.c)"]
    B --> C{"Any Syntax Errors?"}
    C -->|Yes| A
    C -->|No| D["3. Creates a.out"]
    D --> E["4. Run (./a.out)"]
```

### Your First C Program (X-Ray View)
```c
#include <stdio.h>              // Brings in printf() & scanf() toolbox

int main() {                    // Starting door of EVERY C program
    printf("Hello, BCA!\n");    // Prints text; \n = press Enter (new line)
    return 0;                   // Tells OS: "Finished with zero errors!"
}                               // { } marks the start and end of main()
```

### College Linux Lab Commands (Workbook Page 4)
| Action | Command | Plain-English Meaning |
| :--- | :--- | :--- |
| Create / Edit file | `vi pnr.c` | Opens editor for a `.c` file |
| Compile | `cc pnr.c` | Translates code → creates `a.out` |
| Run | `./a.out` | Runs `a.out` from current folder (`.`) |
| Custom output name | `cc pnr.c -o pnrexec` → `./pnrexec` | Names the executable `pnrexec` |
| **With `<math.h>`** | **`cc file.c -lm`** | Links the math library (**required in Ex. 6+!**) |

### Compile-Time vs Run-Time Errors (Workbook Page 5)
| Error Type | When It Happens | Examples |
| :--- | :--- | :--- |
| 🔴 **Compile-Time (Syntax)** | While compiling (`cc`) — `a.out` is **NOT** created | Missing `;`, unclosed `/*` comment, `Scanf` (capital `S`), misspelled variable name |
| 🟠 **Run-Time (Execution)** | Compiles fine, but **crashes or prints garbage** when run | Missing `&` in `scanf("%f", amount);`, dividing by `0` |

---

## 📦 Exercise 1: Data Types, Operators & Expressions

### 1. The 3 Mandatory Program Development Steps (Set A & Set B)
```mermaid
flowchart LR
    S1["Step 1: Algorithm (Plain English)"] --> S2["Step 2: Flowchart (Shapes)"] --> S3["Step 3: C Program (.c Code)"]
```

**Flowchart Shapes Quick Guide:**
- `( Oval )` → Start / Stop
- `/ Parallelogram /` → Input (`Read`) / Output (`Print`)
- `[ Rectangle ]` → Process / Formula (`sum = a + b`)
- `< Diamond >` → Decision (`Yes / No`)

---

### 2. Variables & Data Types (Kitchen Box Analogy)
A **Variable** is a labelled storage box in RAM. You must pick the right box type for your data:

```text
   int age        float price       char grade
  +-------+       +---------+       +-------+
  |  19   |       |  99.50  |       |  'A'  |
  +-------+       +---------+       +-------+
    (%d)             (%f)             (%c)
```

| Data Type | Stores | Example | Format Specifier |
| :--- | :--- | :--- | :---: |
| **`int`** | Whole numbers (no dot) | `int qty = 5;` | `%d` |
| **`short`** | Smaller whole numbers | `short month = 12;` | `%hd` / `%d` |
| **`long`** | Very large whole numbers | `long ccno = 123456789;` | `%ld` |
| **`float`** | Decimal numbers | `float price = 99.50;` | `%f` (`%.2f` = 2 decimals) |
| **`double`** | High-precision decimals | `const double pi = 3.141593;` | `%lf` |
| **`char`** | One single character in `' '` | `char grade = 'A';` | `%c` |

> [!NOTE]
> - **`const`** locks a value so it cannot change (`const float PI = 3.14;`).
> - **`&` in `scanf("%d", &age)`** gives the **home address** of the `age` box so the keyboard input lands in the right box!
> - **Naming Rules:** Letters, digits, `_` only • Never start with a digit • No spaces • No keywords (`int`, `if`) • Case-sensitive (`age` ≠ `Age`).

---

### 3. Operators — Zero-Math-Fear Visual Guide

| Symbol | Name | Plain-English Meaning | Example |
| :---: | :--- | :--- | :--- |
| `+  -  *  /` | Arithmetic | Add, Subtract, Multiply (`*`, never `x`), Divide | `2 * a` |
| **`%`** | **Modulus** | **Leftover / Remainder!** 7 chocolates ÷ 2 friends = 3 each, **1 left over** | `7 % 2` → **`1`** |
| **`=`** vs **`==`** | Assign vs Check | `=` **puts** value in box • `==` **asks** "are they equal?" | `a = 5;` vs `if (a == 5)` |
| `!=` | Not Equal | Asks "are they different?" | `n % 7 != 0` |
| `&&` | **AND** | **Both** sides must be True | `n >= 12 && n <= 70` |
| `\|\|` | **OR** | **At least one** side must be True | `ch == 'a' \|\| ch == 'e'` |
| `!` | **NOT** | Flips True ↔ False | `!(a == b)` |
| `++` / `--` | Inc / Dec | Add 1 / Subtract 1 | `a++` (`a = a + 1`) |

> [!WARNING]
> **#1 Non-Math Trap: Integer Division (`5 / 9 == 0`)!**
> When both numbers are `int`, C cuts off the decimal part!
> - ❌ **Wrong:** `c = 5 / 9 * (f - 32);` → Always gives `0`!
> - ✅ **Right (Type Casting):** `c = (float)5 / 9 * (f - 32);` or `5.0 / 9.0 * (f - 32);`

#### Exact Workbook Formulas → C Expressions (Pages 3 & 5)
| Workbook Formula | C Code |
| :--- | :--- |
| $2a^2 + \frac{5b}{2}$ | `2 * a * a + 5.0 * b / 2` |
| $\frac{7}{13}(x - 5)$ | `(float)7 / 13 * (x - 5)` |
| $5\%$ of $56$ | `(float)5 / 100 * 56` |
| Cylinder Surface Area $= 2\pi r^2 + 2\pi rh$ | `2 * pi * r * r + 2 * pi * r * h` |
| Cylinder Volume $= \pi r^2 h$ | `pi * r * r * h` |
| Ring Area $= \pi(b^2 - a^2)$ | `pi * (b * b - a * a)` |
| Arithmetic & Harmonic Mean | `am = (a + b) / 2.0;  hm = (a * b) / (a + b);` |

**Operator Precedence (Order of Operations):**
`()` Brackets → `* / %` → `+ -` → `< > <= >= == !=` → `&&` → `||` → `=`. *(When unsure, wrap in brackets `()`!)*

---

### 4. ASCII Values & Cashier Notes (Exercise 1 Set A & B)

Every keyboard character has a hidden ID number (**ASCII**):
- `'0'` to `'9'` = **`48` – `57`** | `'A'` to `'Z'` = **`65` – `90`** | `'a'` to `'z'` = **`97` – `122`**

```c
char ch;
scanf(" %c", &ch);                           // Space before %c skips leftover Enter!
printf("ASCII = %d\n", ch);                  // %d prints the number
printf("Prev = %c, Next = %c\n", ch-1, ch+1);// 'd' -> 'c' and 'e'
```

<details>
<summary><b>💡 Click to see: Cashier Currency Notes Logic (Rs. 10, 5, 1) — Set B #3</b></summary>

```c
// Example: amt = 37
int n10 = amt / 10;   // 37 / 10 = 3 notes of Rs.10
int rem = amt % 10;   // 37 % 10 = 7 rupees left
int n5  = rem / 5;    // 7 / 5   = 1 note of Rs.5
int n1  = rem % 5;    // 7 % 5   = 2 notes of Rs.1
```
</details>

---

## 🔀 Exercise 2: Decision Making (`if`, `if-else`, Nested `if`)

```mermaid
flowchart TD
    A["Start: Read a, b, c"] --> B{"a >= b ?"}
    B -->|True| C{"a >= c ?"}
    B -->|False| D{"b >= c ?"}
    C -->|True| E["a is Max"]
    C -->|False| F["c is Max"]
    D -->|True| G["b is Max"]
    D -->|False| H["c is Max"]
```

### Nested `if` — Maximum of 3 Numbers (Workbook Page 8)
```c
if (a >= b) {
    if (a >= c) printf("%d is maximum\n", a);
    else        printf("%d is maximum\n", c);
} else {
    if (b >= c) printf("%d is maximum\n", b);
    else        printf("%d is maximum\n", c);
}
```

### Exercise 2 Instant Logic Cheat Table (Covers Set A, B & C!)
| Workbook Question | Plain-English Check | Exact C Condition |
| :--- | :--- | :--- |
| **Even / Odd** | Remainder with 2 is 0 | `n % 2 == 0` |
| **Divisible by 5 & 7** | Remainder with 5 AND 7 is 0 | `n % 5 == 0 && n % 7 == 0` |
| **`a` between `b` & `c`** | Either `b..a..c` OR `c..a..b` | `(a>=b && a<=c) \|\| (a>=c && a<=b)` |
| **Is a Digit** | Between `'0'` and `'9'` (48–57) | `ch >= '0' && ch <= '9'` |
| **Upper / Lowercase** | `'A'`–`'Z'` or `'a'`–`'z'` | `ch >= 'A' && ch <= 'Z'` |
| **Lowercase Vowel** | Matches a, e, i, o, u | `ch=='a'\|\|ch=='e'\|\|ch=='i'\|\|ch=='o'\|\|ch=='u'` |
| **Valid Time** | h: 0–23, m: 0–59, s: 0–59 | `h>=0 && h<24 && m>=0 && m<60 && s>=0 && s<60` |
| **Leap Year** | ÷4 (not ÷100) OR ÷400 | `(y%4==0 && y%100!=0) \|\| (y%400==0)` |
| **Valid Triangle** | Any 2 sides > 3rd side | `(a+b>c) && (b+c>a) && (a+c>b)` |
| **Quadrants `(x, y)`** | Q1 `+,+` • Q2 `-,+` • Q3 `-,-` • Q4 `+,-` | `if (x > 0 && y > 0)` → Q1, etc. |
| **Profit / Loss** | Compare Selling (`sp`) & Cost (`cp`) | `sp > cp` → Profit `sp - cp`; else Loss `cp - sp` |

> [!TIP]
> **Quadratic Equation Roots (Set B #6 — Zero-Math-Fear Recipe!):**
> Just compute one helper number: `d = b*b - 4*a*c;` (include `<math.h>` & compile with `-lm`):
> - **`d > 0`** → 2 real roots: `r1 = (-b + sqrt(d)) / (2*a)` and `r2 = (-b - sqrt(d)) / (2*a)`
> - **`d == 0`** → 1 equal root: `r1 = r2 = -b / (2*a)`
> - **`d < 0`** → Print `"Imaginary roots (no real roots)"`

---

## 🎛️ Exercise 3: Multi-Way Decisions (`switch-case`)

Use `switch-case` when picking from exact `int` or `char` choices (like a menu or calculator).

> [!IMPORTANT]
> **3 Golden Rules of `switch`:**
> 1. Works **only** with `int` or `char` (NEVER `float`).
> 2. Put **`break;`** at the end of every `case` — forgetting it causes **fall-through** into the next case!
> 3. Stack cases to share the same code: `case 'r': case 'R':` (Workbook Page 11).

### Mini Calculator (`+ - * /`) — Exercise 3 Set A #2
```c
switch (op) {
    case '+': printf("Result = %d\n", a + b); break;
    case '-': printf("Result = %d\n", a - b); break;
    case '*': printf("Result = %d\n", a * b); break;
    case '/':
        if (b != 0) printf("Result = %.2f\n", (float)a / b);
        else        printf("Cannot divide by zero!\n");
        break;
    default:  printf("Invalid operator!\n");
}
```

<details>
<summary><b>📅 Click to see: Valid Date Checker Logic (Exercise 3 Set C #1)</b></summary>

1. Check `month >= 1 && month <= 12`.
2. Use `switch(month)` to set `maxDays`:
   - `4, 6, 9, 11` → `maxDays = 30`
   - `1, 3, 5, 7, 8, 10, 12` → `maxDays = 31`
   - `2` (Feb) → `29` if Leap Year, else `28` *(Note: `1900` is NOT a leap year!)*
3. Date is valid if `day >= 1 && day <= maxDays`.
</details>

---

## 🔁 Exercise 4: Simple Loops & `getchar()` / `EOF`

Every loop has **3 parts**: **1. Start** • **2. Stop Condition** • **3. Step (`i++` / `i--`)**.

```mermaid
flowchart LR
    subgraph WhileLoop["while (Checks FIRST)"]
        W1{"Condition?"} -->|True| W2["Run Body"]
        W2 --> W1
        W1 -->|False| W3["Exit"]
    end
    subgraph DoWhileLoop["do-while (Runs AT LEAST ONCE)"]
        D1["Run Body"] --> D2{"Condition?"}
        D2 -->|True| D1
        D2 -->|False| D3["Exit"]
    end
```

| Loop | Best Used When... | Syntax Snapshot |
| :--- | :--- | :--- |
| **`for`** | You know the exact count (`1` to `n`) | `for (int i = 1; i <= n; i++) { ... }` |
| **`while`** | Repeat while condition is True (`n > 0`) | `while (n > 0) { ... }` |
| **`do-while`** | Must run **at least once** (Menus!) | `do { ... } while (choice != 4);` |

### Reading Until `EOF` with `getchar()` (Used in Ex. 4, 5, 7 & 9!)
- `getchar()` reads **one character at a time** (including spaces & `\n`).
- To send **`EOF`** (End Of File): press **`Ctrl + D`** on Linux or **`Ctrl + Z`** + `Enter` on Windows.
- Always declare `int ch;` (not `char`) so `EOF` works safely.

```c
int ch, count = 0;
while ((ch = getchar()) != EOF) {
    count++;
}
printf("Total characters = %d\n", count);
```

### Top 5 Exercise 4 Recipes (Zero-Math-Fear!)

| Problem | Simple Logic | Core Code |
| :--- | :--- | :--- |
| **First Digit** | Chop last digit while `n > 9` | `while (n > 9) n = n / 10;` |
| **Power $x^n$** | Multiply `x` by itself `n` times | `ans = 1; for (i=1; i<=n; i++) ans *= x;` |
| **Prime Check** | No divider from `2` to `n-1` | `if (n % i == 0) { isPrime = 0; break; }` |
| **Reverse / Palindrome** | Pop last digit `% 10`, push to `rev`, cut `/ 10` | `rev = rev * 10 + (n % 10); n = n / 10;` |
| **Fibonacci (`1 1 2 3 5`)** | Next = sum of previous two | `next = a + b; a = b; b = next;` |

<details>
<summary><b>📝 Click to see: Dry Run Table for Reversing <code>546</code> → <code>645</code></b></summary>

| Round | `n` | `digit = n % 10` | `rev = rev * 10 + digit` | `n = n / 10` |
| :---: | :---: | :---: | :---: | :---: |
| 1 | `546` | `6` | `0*10 + 6 = 6` | `54` |
| 2 | `54` | `4` | `6*10 + 4 = 64` | `5` |
| 3 | `5` | `5` | `64*10 + 5 = 645` | `0` (Stop!) |

*(For **Palindrome**: save `orig = n;` before loop, then check `if (orig == rev)`!)*
</details>

---

## 🧱 Exercise 5: Nested Loops & Patterns

> [!NOTE]
> **Clock Analogy:** **Outer Loop** = Hour hand (Rows / Lines) • **Inner Loop** = Minute hand (Items printed on each line).
> For every **1** round of the outer loop, the inner loop finishes **ALL** of its rounds! Always put `printf("\n");` after the inner loop.

### The 3 Workbook Triangles Side-by-Side

| 1. Number Triangle | 2. Floyd's Triangle | 3. Inverted Alphabet Triangle |
| :--- | :--- | :--- |
| `1`<br>`1  2`<br>`1  2  3`<br>`1  2  3  4` | `1`<br>`2  3`<br>`4  5  6`<br>`7  8  9  10` | `A  B  C  D`<br>`E  F  G`<br>`H  I`<br>`J` |

```c
// 1. Number Triangle                // 2. Floyd's Triangle              // 3. Inverted Alphabet
for (r = 1; r <= n; r++) {           int num = 1;                       char ch = 'A';
  for (c = 1; c <= r; c++)           for (r = 1; r <= n; r++) {         for (r = n; r >= 1; r--) {
    printf("%d\t", c);                 for (c = 1; c <= r; c++)           for (c = 1; c <= r; c++)
  printf("\n");                          printf("%d\t", num++);             printf("%c\t", ch++);
}                                      printf("\n");                      printf("\n");
                                     }                                  }
```

### Special Workbook Numbers (1-Line Definitions!)
- **Single-Digit Sum (`6534 → 18 → 9`):** Inner `while (n > 0)` sums digits; outer `do { ... } while (n > 9);` repeats until 1 digit remains.
- **Armstrong Number (`153`):** Sum of **cubes of each digit** equals the number itself (`1³ + 5³ + 3³ = 1 + 125 + 27 = 153`).
- **Perfect Number (`6`, `28`):** Sum of all smaller dividers equals the number itself (`1 + 2 + 3 = 6`, `1 + 2 + 4 + 7 + 14 = 28`).

---

## 📚 Exercise 6: Standard Libraries & Menu-Driven Programs

### 1. `<ctype.h>` Character Helpers *(All lowercase!)*
| Check Functions (Return True/False) | Convert Functions |
| :--- | :--- |
| `isalpha(ch)` (Letter) • `isdigit(ch)` (Digit) • `isalnum(ch)` (Letter/Digit) | `toupper(ch)` (`'a'` → `'A'`) |
| `isupper(ch)` (A–Z) • `islower(ch)` (a–z) • `isspace(ch)` • `ispunct(ch)` | `tolower(ch)` (`'A'` → `'a'`) |

### 2. `<math.h>` Math Helpers *(Compile with `cc file.c -lm`!)*
| Function | Meaning | Example |
| :--- | :--- | :--- |
| `sqrt(x)` | Square root | `sqrt(25)` → `5.0` |
| `pow(x, y)` | $x^y$ (Power) | `pow(2, 3)` → `8.0` |
| `sin(x)`, `cos(x)` | Sine, Cosine (`x` in radians) | `sin(x)` |
| `log(x)`, `log10(x)`, `exp(x)` | Natural log, Base-10 log, $e^x$ | `log10(100)` → `2.0` |

### 3. Reusable Menu-Driven Skeleton (`do-while` + `switch`)
```mermaid
flowchart TD
    A["Display Menu"] --> B["Read choice"]
    B --> C{"switch (choice)"}
    C -->|Case 1..N| D["Run Selected Task"]
    C -->|Default| E["Invalid Choice"]
    D --> F{"choice != EXIT ?"}
    E --> F
    F -->|True| A
    F -->|False| G["Stop Program"]
```

```c
do {
    printf("\n1. Square Root\n2. Log10\n3. Exit\nChoice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1: printf("Ans = %.2lf\n", sqrt(x)); break;
        case 2: printf("Ans = %.2lf\n", log10(x)); break;
        case 3: printf("Goodbye!\n"); break;
        default: printf("Invalid choice!\n");
    }
} while (choice != 3);
```

---

## 🧩 Exercise 7: User-Defined Functions

Split big programs into small, reusable blocks. Every function has **3 steps**:
1. **Declaration (Prototype):** Introduces the function before `main()` uses it.
2. **Call:** Runs the function with input values (arguments).
3. **Definition:** Actual code block that returns an answer (or uses `void` if nothing is returned).

```c
#include <stdio.h>

float areaCircle(float r);                     // 1. Declaration
int isPrime(int n);                            // 1. Declaration (returns 1=Yes, 0=No)

int main() {
    printf("Area = %.2f\n", areaCircle(5.0));  // 2. Call
    if (isPrime(7)) printf("7 is Prime!\n");   // 2. Call
    return 0;
}

float areaCircle(float r) {                    // 3. Definition
    return 3.142 * r * r;
}

int isPrime(int n) {                           // 3. Definition
    if (n <= 1) return 0;
    for (int i = 2; i < n; i++)
        if (n % i == 0) return 0;
    return 1;
}
```

---

## 🪞 Exercise 8: Recursive Functions (Recursion)

**Recursion** = A function that **calls itself** on a smaller input until it hits a stopping rule.

> [!IMPORTANT]
> **The 2 Mandatory Parts of Every Recursive Function:**
> 1. **Base Case (Stopping Condition):** Stops the chain so the program doesn't crash!
> 2. **Recursive Call:** Calls itself with a **smaller** input moving toward the base case.

### Visual Call Stack: `factorial(4)`
```mermaid
flowchart LR
    F4["factorial(4) = 4 * fact(3)"] -->|calls| F3["factorial(3) = 3 * fact(2)"]
    F3 -->|calls| F2["factorial(2) = 2 * fact(1)"]
    F2 -->|calls| F1["factorial(1) = 1 (BASE CASE)"]
    F1 -.->|"returns 1"| F2
    F2 -.->|"returns 2"| F3
    F3 -.->|"returns 6"| F4
    F4 -.->|"Final Answer = 24"| Done["Result: 24"]
```

### Workbook Recursive Functions Quick Pack (Pages 30–32)

| Problem | Base Case (Stop) | Recursive Step |
| :--- | :--- | :--- |
| **Factorial `n!`** | `if (n == 0 \|\| n == 1) return 1;` | `return n * factorial(n - 1);` |
| **Sum of Digits** | `if (n == 0) return 0;` | `return (n % 10) + sumDigits(n / 10);` |
| **GCD `(a, b)`** | `if (b == 0) return a;` | `return gcd(b, a % b);` |
| **Power $x^y$** | `if (y == 0) return 1;` | `return x * power(x, y - 1);` |
| **Fibonacci `fib(n)`** | `if (n == 1 \|\| n == 2) return 1;` | `return fib(n - 1) + fib(n - 2);` |
| **Reverse Print** | `if (n < 10) printf("%d", n);` | `printf("%d\t", n%10); reversePrint(n/10);` |

<details>
<summary><b>🗼 Click to see: Towers of Hanoi in 6 Lines (Exercise 8 Set C #1)</b></summary>

Move `n` disks from **A (from)** → **C (to)** using **B (helper)**:
1. Move top `n-1` disks from `A → B`.
2. Move largest disk `n` from `A → C`.
3. Move `n-1` disks from `B → C`.

```c
void hanoi(int n, char from, char helper, char to) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }
    hanoi(n - 1, from, to, helper);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, helper, from, to);
}
```
</details>

---

## 🚃 Exercise 9: 1-D Arrays & Functions

An **Array** is a connected row of same-type boxes under one name. **Index always starts at `0`** (like Ground Floor = `0`) and ends at **`n - 1`**.

```text
  int marks[5] = { 45, 57, 87, 20, 90 };

  Box Value :  |  45  |  57  |  87  |  20  |  90  |
  Index [i] :    [0]    [1]    [2]    [3]    [4]     <-- No marks[5]!
```

### Modular Array Functions (Workbook Page 34 Style)
Passing an array (`accept(arr, n)`) lets the function modify the original array directly:
```c
void accept(int a[], int n) {
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
}
void display(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d\t", a[i]);
}
```

### The 3 Must-Know Algorithms in Exercise 9

| Algorithm | Plain-English Analogy | Core Code |
| :--- | :--- | :--- |
| **Linear Search** | Check every box `0` to `n-1`; return index or `-1` | `for (i=0; i<n; i++) if (a[i]==key) return i; return -1;` |
| **Bubble Sort** | Compare neighbours `a[j]` & `a[j+1]`; swap if left > right | Outer `pass=0..n-2`, Inner `j=0..n-2-pass` → swap! |
| **Binary Search** | **Dictionary trick** (needs sorted array!): check `mid`, go left or right | `mid=(low+high)/2;` compare `key` with `a[mid]` |

<details>
<summary><b>🔍 Click to see: Complete Bubble Sort & Recursive Binary Search Code</b></summary>

```c
void bubbleSort(int a[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int a[], int low, int high, int key) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (a[mid] == key) return mid;
    else if (key < a[mid]) return binarySearch(a, low, mid - 1, key);
    else return binarySearch(a, mid + 1, high, key);
}
```
</details>

> [!TIP]
> **Decimal to Binary (Set B #3):** Keep dividing `n` by `2`, save each remainder (`n % 2`) in an array, then print the array **backwards**! (`5` → remainders `1, 0, 1` → `101`).

---

## 🧮 Exercise 10: 2-D Arrays (Matrices) & Functions

A **Matrix (2-D Array)** is simply a **Table / Grid** of `Rows (i)` × `Columns (j)`.
Always use **Outer loop `i`** for rows, **Inner loop `j`** for columns, and pass fixed column width to functions (`int a[10][10]`).

### Visual Map of a 3×3 Square Matrix (`m == n`)
```text
              Col 0   Col 1   Col 2
            +-------+-------+-------+
   Row 0    | (0,0) | (0,1) | (0,2) |   ★ Main Diagonal  : i == j
            +-------+-------+-------+   ▲ Above Diagonal : i < j
   Row 1    | (1,0) | (1,1) | (1,2) |   ▼ Below Diagonal : i > j
            +-------+-------+-------+
   Row 2    | (2,0) | (2,1) | (2,2) |
            +-------+-------+-------+
```

### Every Exercise 10 Operation at a Glance

| Operation | Condition Needed | Plain-English Rule / C Line |
| :--- | :--- | :--- |
| **Row Sum** | Any `m × n` | Fix row `i`, sum `a[i][j]` for `j = 0..n-1` |
| **Column Sum** | Any `m × n` | Fix col `j`, sum `a[i][j]` for `i = 0..m-1` |
| **Transpose** | Any `m × n` → `n × m` | Flip rows & cols: **`b[j][i] = a[i][j];`** |
| **Addition** | `r1 == r2 && c1 == c2` | **`c[i][j] = a[i][j] + b[i][j];`** |
| **Multiplication** | **`c1 == r2`** (Result `r1 × c2`) | 3 loops (`i, j, k`): `c[i][j] += a[i][k] * b[k][j];` |
| **Trace** | Square (`m == n`) | Sum of diagonal: add **`a[i][i]`** |
| **Symmetric** | Square (`m == n`) | Every **`a[i][j] == a[j][i]`** |
| **Upper Triangular** | Square (`m == n`) | Everything below diagonal (`i > j`) is **`0`** |
| **Lower Triangular** | Square (`m == n`) | Everything above diagonal (`i < j`) is **`0`** |
| **Identity Matrix** | Square (`m == n`) | Diagonal (`i == j`) is **`1`**, rest (`i != j`) is **`0`** |

<details>
<summary><b>⚙️ Click to see: Standard 2-D Accept, Display & Multiply Functions</b></summary>

```c
void accept(int a[10][10], int m, int n) {
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
}

void display(int a[10][10], int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) printf("%d\t", a[i][j]);
        printf("\n");
    }
}

void multiply(int a[10][10], int b[10][10], int c[10][10], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            c[i][j] = 0;
            for (int k = 0; k < c1; k++)
                c[i][j] += a[i][k] * b[k][j];
        }
    }
}
```
</details>

---

## 🏆 Quick Survival Sheet & Exam Formula

### 🚑 7 Classic Beginner Bugs (Check Before Panicking!)
| ❌ Common Mistake | ✅ Quick Fix |
| :--- | :--- |
| `printf("Hi")` (no semicolon) | End statements with `;` (`printf("Hi");`) |
| `scanf("%d", n);` | Always add `&` (`scanf("%d", &n);`) |
| `if (a = 5)` | Use `==` to compare (`if (a == 5)`) |
| `5 / 9 * (f - 32)` gives `0` | Type cast: `(float)5 / 9 * (f - 32)` |
| `<math.h>` undefined reference on Linux | Compile with **`cc file.c -lm`** |
| `for (i=1; i<=5; i++);` | NEVER put `;` right after `for(...)` or `if(...)` |
| `scanf("%c", &ch);` gets skipped | Put a space before `%c`: **`scanf(" %c", &ch);`** |

### 📖 1-Line Viva Glossary
- **Syntax:** Grammar rules of C • **Type Casting:** Temporarily changing type (`(float)a/b`)
- **ASCII:** Numeric ID of each character (`'A'=65`, `'a'=97`, `'0'=48`) • **EOF:** End Of File (`Ctrl+D` / `Ctrl+Z`)
- **Prototype:** Declaring a function before `main()` • **Recursion:** Function calling itself until a base case
- **Dry Run:** Tracing variable values on paper • **Garbage Value:** Random junk in an uninitialized variable

### 🎓 Full-Marks Exam & Lab Formula
> **Theory Exam:** `1. 2-Line Definition` → `2. Syntax` → `3. Short 6-Line Code` → `4. Sample Output`
> **Workbook Practicals (Set A / B):** `Step 1: Algorithm` → `Step 2: Flowchart` → `Step 3: Clean C Code + Output`
