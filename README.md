# 📘 Programming Practice

My practice programs from Computer Engineering: C, Operating Systems, C++ OOP and Computer Graphics, organised by subject. Each program has a short description below, so you can find what you need without opening every file.

**Author:** Pranjal Lahamge · Computer Engineering, KKWIEER, Nashik · [@Pranjal-Lahamge](https://github.com/Pranjal-Lahamge)

## 📑 What’s inside

| Folder | What it covers | Files |
| :--- | :--- | :---: |
| [`C/`](C) | Conditionals, number programs, patterns, matrices, strings, structures, a Rock Paper Scissors game | 24 |
| [`OS/`](OS) | Shell scripting, CPU scheduling, Banker’s algorithm, page replacement, producer-consumer | 39 |
| [`OOPCG/OOP/`](OOPCG/OOP) | C++ basics, functions and strings, classes, inheritance, exception handling | 21 |
| [`OOPCG/CG/`](OOPCG/CG) | DDA line, Bresenham circle, seed and flood fill, line clipping, 2D transformations, Koch curve, bouncing ball | 10 |

## 🗂️ Folder structure

```
programming-practice/
├── C/
│   ├── Basics_And_Conditionals/
│   ├── Number_Programs/
│   ├── Patterns/
│   └── Arrays_Strings_Structures/
├── OS/
│   ├── Shell_Scripting/
│   │   └── Text_Files/
│   └── Algorithms/
│       ├── CPU_Scheduling/
│       ├── Deadlock_Avoidance/
│       ├── Page_Replacement/
│       └── Process_Synchronization/
└── OOPCG/
    ├── OOP/
    │   ├── 01_CPP_Basics/
    │   ├── 02_Functions_And_Strings/
    │   └── 03_Classes_And_Inheritance/
    └── CG/
```

## 🚀 How to run

| Language | Command |
| :--- | :--- |
| C | `gcc Prime_Check.c -o prime && ./prime` |
| C++ | `g++ FCFS_Scheduling_6_Final.cpp -o fcfs && ./fcfs` |
| Shell | `chmod +x Calculator.sh && ./Calculator.sh` |
| Graphics (CG) | Needs `graphics.h` (WinBGIm with MinGW, Code::Blocks or Dev-C++). Example: `g++ Bouncing_Ball_1.cpp -o ball -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32` |

**Platform notes**
- `C/Arrays_Strings_Structures/String_Operations.c` uses `strupr` and `strlwr`, which exist on Windows (MinGW) but not on Linux or macOS.
- `C/Basics_And_Conditionals/Rock_Paper_Scissors.c` clears the screen with `system("cls")`, which works on Windows only.
- Everything in `OOPCG/CG/` needs the Windows graphics library above.
- All other C, C++ and shell programs build and run on Linux, macOS and Windows.

## 🔢 Versions

Some programs exist in several numbered versions (for example `FCFS_Scheduling_1` to `FCFS_Scheduling_6_Final`). They are kept on purpose to show how each program improved. The highest number, or the one marked `_Final`, is the latest version.

---

## 💻 C

### Basics and Conditionals · `C/Basics_And_Conditionals/`

| File | Description |
| :--- | :--- |
| `Reward_System.c` | Calculates a student’s prize money from Science and Maths marks. |
| `Identify_Vowel.c` | Checks whether the character entered is a vowel. |
| `Swap_Two_Numbers.c` | Swaps two values using a temporary variable. |
| `Calculate_Final_Amount.c` | Calculates the discount and the final amount. |
| `Day_Of_Week_Switch.c` | Shows the day name for a number from 1 to 7 using `switch`. |
| `Greatest_Of_Three.c` | Finds the largest of three numbers with nested if-else. |
| `Rock_Paper_Scissors.c` | Rock Paper Scissors game for one or two players. |
| `Triangle_Identifier.c` | Identifies a triangle as equilateral, isosceles or right-angled. |

### Number Programs · `C/Number_Programs/`

| File | Description |
| :--- | :--- |
| `Prime_Check.c` | Checks whether a number is prime using a loop. |
| `Fibonacci_Series.c` | Prints the Fibonacci series up to n terms. |
| `Factorial.c` | Calculates the factorial of a number with a for loop. |
| `Reverse_Number.c` | Reverses the digits of a number using modulo. |
| `Sum_Of_Digits.c` | Adds up the digits of a number. |
| `Palindrome_Number.c` | Checks whether a number is a palindrome. |
| `Perfect_Number.c` | Checks whether a number is a perfect number. |
| `Harmonic_Series.c` | Calculates the harmonic series of a number. |
| `Multiplication_Table.c` | Prints the multiplication table of a number. |
| `Power_X_To_Y.c` | Calculates x raised to the power y. |

### Patterns · `C/Patterns/`

| File | Description |
| :--- | :--- |
| `Odd_Even_Row_Number_Pattern.c` | Prints a number pattern that depends on whether the row is odd or even. |
| `Floyds_Triangle.c` | Prints Floyd’s triangle. |
| `Star_Pattern_Printing.c` | Prints a forward or reversed star pattern based on the user’s choice. |

### Arrays, Strings and Structures · `C/Arrays_Strings_Structures/`

| File | Description |
| :--- | :--- |
| `Matrix_Operations.c` | Matrix operations on 2D arrays. |
| `String_Operations.c` | String operations such as concatenation and upper and lower case conversion. |
| `Driver_Details_Structure.c` | Stores driver details (licence number, name, kilometres driven) in a structure. |

---

## 🖥️ Operating Systems

### CPU Scheduling · `OS/Algorithms/CPU_Scheduling/`

| File | Description |
| :--- | :--- |
| `FCFS_Scheduling_1` … `_6_Final.cpp` | First Come First Served: completion, turnaround and waiting times. Six versions. |
| `SJF_Non_Preemptive_1` … `_3_Final.cpp` | Shortest Job First, non-preemptive. Three versions. |
| `Priority_Non_Preemptive.cpp` | Priority scheduling, non-preemptive. |

### Deadlock Avoidance · `OS/Algorithms/Deadlock_Avoidance/`

| File | Description |
| :--- | :--- |
| `Bankers_Algorithm_1` … `_3_Final.cpp` | Banker’s algorithm: checks whether the system is in a safe state. Three versions. |

### Page Replacement · `OS/Algorithms/Page_Replacement/`

| File | Description |
| :--- | :--- |
| `FIFO_Page_Replacement.cpp` | First In First Out page replacement. |
| `LRU_Page_Replacement_1.cpp`, `_2_Final.cpp` | Least Recently Used page replacement. Two versions. |
| `Optimal_Page_Replacement.cpp` | Optimal page replacement. |
| `Page_Replacement_Menu_Driven_1.cpp`, `_2_Final.cpp` | One menu to choose FIFO, LRU or Optimal, and see page hits and faults. Two versions. |

### Process Synchronization · `OS/Algorithms/Process_Synchronization/`

| File | Description |
| :--- | :--- |
| `Producer_Consumer_Semaphore.cpp` | Producer-consumer problem using semaphore-style wait and signal. |
| `Producer_Consumer_Without_Semaphore_1` … `_4_Final.cpp` | Producer-consumer problem with a shared buffer, without semaphores. Four versions. |

### Shell Scripting · `OS/Shell_Scripting/`

| File | Description |
| :--- | :--- |
| `Calculator.sh` | Menu-driven calculator: sum, difference, product, divide and modulo. |
| `Control_Structures_1.sh` | If-else ladder that checks whether a number is positive, negative or zero. |
| `Control_Structures_2.sh` | Conditional statements and loops (for and while) chosen through a case menu. |
| `Control_Structures_3_Menu_Driven.sh` | One menu for if-else, if-elif-else, for loop and while loop. |
| `Pattern_Even_Number_Triangle.sh` | Prints a triangle of even numbers. |
| `Pattern_Odd_Number_Continuous_Triangle.sh` | Prints a triangle of continuous odd numbers. |
| `Text_Files/` | Sample input and output files used with `sort`, `awk`, `cat` and file-comparison commands. |

---

## 🧱 OOP (C++)

### 01 · C++ Basics · `OOPCG/OOP/01_CPP_Basics/`

| File | Description |
| :--- | :--- |
| `Display_Details.cpp` | Displays name, class and college. |
| `Arithmetic_Operations.cpp` | Basic arithmetic on two numbers. |
| `Even_Odd.cpp` | Checks whether a number is even or odd. |
| `Positive_Negative_Zero.cpp` | Checks whether a number is positive, negative or zero. |
| `Largest_Of_Two_1.cpp`, `_2.cpp` | Finds the larger of two numbers. Two versions. |
| `Area_Perimeter_Of_Rectangle.cpp` | Calculates the area and perimeter of a rectangle. |
| `Calculator_Menu_Driven.cpp` | Menu-driven calculator using `switch`. |

### 02 · Functions and Strings · `OOPCG/OOP/02_Functions_And_Strings/`

| File | Description |
| :--- | :--- |
| `Basic_Math_Menu_Driven.cpp` | Menu-driven maths operations using functions. |
| `Square_Root_Newton_Method.cpp` | Calculates a square root with Newton’s method. |
| `Name_Abbreviation_1.cpp`, `_2.cpp` | Turns a full name into an abbreviation. Two versions. |
| `Character_Counter_Vowels_Consonants.cpp` | Counts vowels and consonants in a string. |
| `Person_Directory.cpp` | Stores and displays name, address, telephone and mobile number for several people. |

### 03 · Classes and Inheritance · `OOPCG/OOP/03_Classes_And_Inheritance/`

| File | Description |
| :--- | :--- |
| `Student_Grades_Class_1.cpp`, `_2.cpp` | Class that reads student marks and displays grades. Two versions. |
| `Employee_Salary_Class.cpp` | Employee class used for salary calculation. |
| `Complex_Number_Operations.cpp` | Complex number operations using a class. |
| `Fruit_Mango_Apple_Inheritance.cpp` | A `fruits` base class with `mango` and `apple` derived classes. |
| `Vehicle_Car_Bike_Inheritance.cpp` | Vehicle hierarchy: car and bike classes with Audi, TVS and Bajaj below them. |
| `Eligibility_Criteria_Exception.cpp` | Eligibility check using `try`, `throw` and `catch`. |

---

## 🎨 Computer Graphics · `OOPCG/CG/`

| File | Description |
| :--- | :--- |
| `DDA_Line_And_Bresenham_Circle_1.cpp`, `_2.cpp` | DDA line drawing and Bresenham circle algorithm. Two versions. |
| `Seed_Fill_1.cpp`, `Seed_Fill_And_Flood_Fill_2.cpp` | Seed fill, and seed fill with flood fill. |
| `Line_Clipping_Cohen_Sutherland.cpp` | Line clipping against a rectangle (Cohen-Sutherland). |
| `Transformations_2D.cpp` | 2D transformations of a shape. |
| `Koch_Curve_Fractal.cpp` | Draws the Koch curve fractal recursively. |
| `Bouncing_Ball_1.cpp`, `_2.cpp`, `_3.cpp` | Bouncing ball animation. Three versions. |

---

## 🧰 Notes

- Compiled files (`.exe`, `a.out`) are not stored, and `.gitignore` keeps them out.
- Names follow `Title_Case_With_Underscores` and describe what the program does.

## 📄 License

Released under the MIT License. See [`LICENSE`](LICENSE).
