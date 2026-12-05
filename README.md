# CSE 101: C Programming Lab Tracker

A comprehensive progress tracker for all 30 laboratory experiments. Use the GitHub-flavored markdown checkboxes (`[x]`) to monitor your completion status, record source file locations, and note compilation nuances.

---

## 📊 Overall Progress Summary
- **Total Experiments:** 30
- **Total Individual Tasks:** 82
- **Completed:** 6 / 82

---

## 🛠️ Experiment Checklist

### Module 1: Environment & Basics

- [✔️] **Experiment 1 – GCC Compiler & Linux Environment**
  - [✔️] **1a.** Familiarization with Linux terminal commands (`ls`, `cd`, `mkdir`, `nano`/`vim`, `cat`, `rm`).
  - [✔️] **1b.** Compilation & execution cycle using GCC (`gcc main.c -o main && ./main`).
 
- [✔️] **Experiment 2 – Compile–Link–Execute Cycle ("Hello, World!")**
  - [✔️] **2a.** Preprocessing stage: `gcc -E main.c -o main.i`
  - [✔️] **2b.** Compilation stage: `gcc -S main.i -o main.s`
  - [✔️] **2c.** Assembly stage: `gcc -c main.s -o main.o`
  - [✔️] **2d.** Linking stage: `gcc main.o -o main`

- [✔️] **Experiment 3 – Basic Input / Output & Math Basics**
  - [✔️] **3a.** Formatted I/O: Read and print an `int`, `float`, and `char` (`scanf` / `printf`).
  - [✔️] **3b.** Financial Math: Compute Simple Interest and Compound Interest ($A = P(1 + r/n)^{nt}$).
  - [✔️] **3c.** Temperature Conversion: Celsius to Fahrenheit and Fahrenheit to Celsius.

- [ ] **Experiment 4 – Mathematical Programs & Operators**
  - [ ] **4a.** Triangle Area: Heron's formula and $\frac{1}{2} \times \text{base} \times \text{height}$.
  - [ ] **4b.** Variable Swapping: Swap two numbers without using a temporary variable (arithmetic or bitwise XOR).
  - [ ] **4c.** Quadratic Solver: Find real and complex roots of $ax^2 + bx + c = 0$.

---

### Module 2: Control Flow & Iterations

- [ ] **Experiment 5 – Selection Structures (`switch-case`)**
  - [ ] **5a.** Simple arithmetic calculator (`+`, `-`, `*`, `/`).
  - [ ] **5b.** Vowel vs. consonant detector (handling both lower and uppercase).

- [ ] **Experiment 6 – Number Operations & Loops**
  - [ ] **6a.** Sum of individual digits of a positive integer and number reversal.
  - [ ] **6b.** Generate the first $n$ terms of the Fibonacci sequence.
  - [ ] **6c.** Prime number generator between $1$ and $n$.

- [ ] **Experiment 7 – Conversions & Series**
  - [ ] **7a.** Multiplication table generation up to a user-specified limit.
  - [ ] **7b.** Decimal to binary conversion.
  - [ ] **7c.** Armstrong number verification (e.g., $153 = 1^3 + 5^3 + 3^3$).

- [ ] **Experiment 8 – Nested Loops & Patterns**
  - [ ] **Pattern I:** Centered triangle star pyramid (`*`, `***`, `*****`, ...).
  - [ ] **Pattern II:** Inverted / alternating star sequence (`*`, `**`, `* *`, `* * * *`, ...).

- [ ] **Experiment 9 – Numerical Properties**
  - [ ] **9a.** Palindrome number verification and total digit counter.
  - [ ] **9b.** LCM and GCD of two integers using `while` loop (Euclidean algorithm).
  - [ ] **9c.** Perfect number test and factorial sum series:
    $$\sum_{k=1}^{n} k! = 1! + 2! + 3! + \dots + n!$$

- [ ] **Experiment 10 – Combinatorics & Series Expansions**
  - [ ] **10a.** Permutations and Combinations ($^nC_r$ and $^nP_r$).
  - [ ] **10b.** Exponential Taylor series approximation:
    $$e^x \approx 1 + x + \frac{x^2}{2!} + \frac{x^3}{3!} + \dots + \frac{x^n}{n!}$$

---

### Module 3: Functions & Recursion

- [ ] **Experiment 11 – Modular Functions**
  - [ ] **11a.** User-defined power function $x^n$.
  - [ ] **11b.** Calculate sum and average of $n$ numbers.
  - [ ] **11c.** Statistical operations: Mean and standard deviation of an integer array.
  - [ ] **11d.** Return the $n$-th Fibonacci term iteratively.

- [ ] **Experiment 12 – Recursion Fundamentals**
  - [ ] **12a.** Recursive sum of digits of a given number.
  - [ ] **12b.** Recursive calculation of base raised to an exponent ($b^e$).
  - [ ] **12c.** Recursive string length counter and recursive print from $N$ down to $1$.

- [ ] **Experiment 13 – Classic Recursive Applications**
  - [ ] **13a.** Factorial computation ($n!$).
  - [ ] **13b.** Greatest Common Divisor ($\gcd(a, b)$ via recursive Euclidean method).
  - [ ] **13c.** Towers of Hanoi puzzle for $n$ disks.

---

### Module 4: Arrays, Matrices & Strings

- [ ] **Experiment 14 – 1D Array Manipulation**
  - [ ] **14a.** Find and interchange the largest and smallest elements in an array.
  - [ ] **14b.** Array search (standard lookup).
  - [ ] **14c.** Array sorting (Bubble / Selection Sort).

- [ ] **Experiment 15 – Array & String Utilities**
  - [ ] **15a.** Modular function returning both maximum and minimum of an array.
  - [ ] **15b.** Linear search implementation.
  - [ ] **15c.** In-place character replacement in a string (start, end, or custom index).

- [ ] **Experiment 16 – 2D Array Fundamentals**
  - [ ] **16a.** Matrix transpose ($A^T$).
  - [ ] **16b.** Matrix addition and matrix multiplication ($A \times B$).

- [ ] **Experiment 17 – Advanced Matrix Operations**
  - [ ] **17a.** Sum of individual rows and individual columns of a matrix.
  - [ ] **17b.** Sum of primary and secondary diagonal elements.
  - [ ] **17c.** Identity matrix validation ($I_n$).
  - [ ] **17d.** Sum of upper and lower triangular matrices.

- [ ] **Experiment 18 – String Processing**
  - [ ] **18a.** String reversal without built-in library functions (`<string.h>`).
  - [ ] **18b.** Character classification count: vowels, consonants, digits, and special characters.

---

### Module 5: Preprocessor & Pointers

- [ ] **Experiment 19 – Preprocessor Directives**
  - [ ] **19a.** Demonstrate `#ifdef`, `#ifndef`, `#else`, and `#endif`.
  - [ ] **19b.** Demonstrate `#undef`.
  - [ ] **19c.** Demonstrate `#pragma` (e.g., `#pragma pack`, `#pragma message`).

- [ ] **Experiment 20 – Macros & Header Files**
  - [ ] **20a.** Parameterized macro: `MAX(a, b)`.
  - [ ] **20b.** Custom header file creation (`custom.h`) with separate source implementation.

- [ ] **Experiment 21 – Pointer Fundamentals**
  - [ ] **21a.** Add two numbers using pointer dereferencing (`*ptr1 + *ptr2`).
  - [ ] **21b.** Indirect variable modification via pointers.
  - [ ] **21c.** Pointer arithmetic: Array traversal using `*(ptr + i)`.

- [ ] **Experiment 22 – Pointers & References**
  - [ ] **22a.** Call by Value vs. Call by Reference (e.g., `swap(&a, &b)`).
  - [ ] **22b.** In-place string reversal using pointer bounds (start & end pointers).
  - [ ] **22c.** Element-by-element array comparison via pointers.

- [ ] **Experiment 23 – Advanced Pointer Traversal**
  - [ ] **23a.** Determine array maximum element using pointers.
  - [ ] **23b.** Array traversal purely via pointer increments (`ptr++`) without `[]`.

---

### Module 6: Dynamic Memory & User-Defined Types

- [ ] **Experiment 24 – Pointer Arrays & Allocation Primitives**
  - [ ] **24a.** Array of `int*` and array of `char*` (string array).
  - [ ] **24b.** Basic memory allocation with `malloc()`, zero-initialized `calloc()`, and resizing with `realloc()`.

- [ ] **Experiment 25 – Dynamic Memory Allocation (DMA)**
  - [ ] **25a.** Find minimum and maximum elements in a dynamically allocated array.
  - [ ] **25b.** Dynamic string concatenation without buffer overflow.
  - [ ] **25c.** Allocate buffer using `calloc()`, expand using `realloc()`, and print contents safely.

- [ ] **Experiment 26 – Structures**
  - [ ] **26a.** Time arithmetic: Add two time values $(hh:mm:ss)$ with carry-over logic.
  - [ ] **26b.** Store and format records of $n$ employees using an array of structures.
  - [ ] **26c.** Student record computation (Total & Percentage) using nested structures.

- [ ] **Experiment 27 – Complex Numbers via Structures**
  - [ ] **27a.** Read a complex number $(a + bi)$.
  - [ ] **27b.** Format and print a complex number.
  - [ ] **27c.** Add two complex numbers: $(a_1 + a_2) + (b_1 + b_2)i$.
  - [ ] **27d.** Multiply two complex numbers: $(a_1a_2 - b_1b_2) + (a_1b_2 + a_2b_1)i$.

- [ ] **Experiment 28 – Structures with Functions**
  - [ ] **28a.** Pass-by-value and pass-by-reference of a structure to display functions.
  - [ ] **28b.** Function returning a `struct Complex` representing the sum of two inputs.

---

### Module 7: File I/O

- [ ] **Experiment 29 – Stream File Operations**
  - [ ] **29a.** File copy program (`source.txt` $\rightarrow$ `destination.txt`).
  - [ ] **29b.** Compute total words, lines, and characters in a given file.

- [ ] **Experiment 30 – Structured File Handling**
  - [ ] **30a.** Write array of student records to file (`fwrite`/`fprintf`) and retrieve (`fread`/`fscanf`).
  - [ ] **30b.** Count total vowel occurrences in a text file.

---

## 💻 Recommended Folder Organization

```text
cse101-lab/
├── README.md
├── exp01_gcc/
├── exp02_cycle/
├── exp03_io/
...
├── exp29_file_copy/
└── exp30_file_records/
```