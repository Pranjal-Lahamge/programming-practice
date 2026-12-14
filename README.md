# 📘 Codebook

My programming practice from Computer Engineering: C, Operating Systems, C++ OOP and Computer Graphics, organised by subject.

**Author:** Pranjal Lahamge · Computer Engineering, KKWIEER, Nashik · [@Pranjal-Lahamge](https://github.com/Pranjal-Lahamge)

## What's inside

| Folder | What it covers | Files |
| :--- | :--- | :---: |
| [`C/`](C) | Conditionals, number programs, patterns, matrices, strings, structures, a Rock Paper Scissors game | 24 |
| [`OS/`](OS) | Shell scripting, CPU scheduling (FCFS, SJF, Priority), Banker's algorithm, page replacement (FIFO, LRU, Optimal), producer-consumer | 39 |
| [`OOPCG/OOP/`](OOPCG/OOP) | C++ basics, functions and strings, classes, inheritance, exception handling | 21 |
| [`OOPCG/CG/`](OOPCG/CG) | DDA line, Bresenham circle, seed and flood fill, line clipping, 2D transformations, Koch curve, bouncing ball animation | 10 |

## Folder structure

```
codebook/
├── C/
│   ├── Basics_And_Conditionals/
│   ├── Number_Programs/
│   ├── Patterns/
│   └── Arrays_Strings_Structures/
├── OS/
│   ├── Shell_Scripting/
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

## How to run

| Language | Command |
| :--- | :--- |
| C | `gcc Prime_Check.c -o prime && ./prime` |
| C++ | `g++ FCFS_Scheduling_6_Final.cpp -o fcfs && ./fcfs` |
| Shell | `chmod +x Calculator.sh && ./Calculator.sh` |
| Graphics (CG) | Needs `graphics.h` (WinBGIm with MinGW, Code::Blocks or Dev-C++). Example: `g++ Bouncing_Ball_1.cpp -o ball -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32` |

## Naming convention

- Names describe what the program does: `Title_Case_With_Underscores`.
- Several versions of the same program are numbered: `Bouncing_Ball_1`, `Bouncing_Ball_2`, and so on. `_Final` marks the version I originally called final.
- Compiled files (`.exe`, `a.out`) are not stored; `.gitignore` keeps them out.
- `RENAME_MAP.md` lists every file's original name next to its new name.
