<div align="center">

# 🔷 C Programming – 200 Easy Programs

**Simple setup and run guide for students**

![Programs](https://img.shields.io/badge/Programs-200-brightgreen?style=for-the-badge) ![Topics](https://img.shields.io/badge/Topics-16-blue?style=for-the-badge)\n\n[![Build](https://github.com/Harshkumar200211/C-Programming-Practice/actions/workflows/c-programming-checks.yml/badge.svg)](https://github.com/Harshkumar200211/C-Programming-Practice/actions/workflows/c-programming-checks.yml)

</div>

## 👋 Welcome!

This repository contains 200 beginner-friendly C programs. Follow these steps to download, set up, and run your first program.

## 1. Download the Programs

1. Click the green **Code** button on this GitHub page.
2. Select **Download ZIP**.
3. Extract the downloaded ZIP file.
4. Open the extracted project folder.

## 2. Install the Required Software

Install [Visual Studio Code](https://code.visualstudio.com/).

Install **GCC (MinGW-w64)** using [MSYS2](https://www.msys2.org/). Complete the compiler installation and add its `bin` folder to Windows PATH. Reopen the terminal after changing PATH.

Check GCC in PowerShell:

```powershell
gcc --version
```

If a version number appears, GCC is ready.

## 3. Open the Project in VS Code

1. Open VS Code.
2. Select **File → Open Folder**.
3. Choose the extracted C project folder.
4. In Explorer, open a topic folder.
5. Open a `.c` file.

## 4. Compile and Run Your First Program

Open **Terminal → New Terminal** in VS Code.

Move to the example folder:

```powershell
cd 04_Conditional_Statements
```

Compile the Even/Odd program:

```powershell
gcc 032_Even_Odd.c -o EvenOdd.exe
```

Run it:

```powershell
.\EvenOdd.exe
```

Enter the requested number in the terminal and press Enter.

## 5. Complete Topic Index

| No. | Folder | Topic | Program numbers |
|:--:|---|---|:--:|
| 01 | 01_Basic_Syntax | Basic input and output | 001–010 |
| 02 | 02_Variables_DataTypes | Variables and data types | 011–020 |
| 03 | 03_Operators | Operators | 021–030 |
| 04 | 04_Conditional_Statements | if-else and switch | 031–045 |
| 05 | 05_Loops | Loops | 046–065 |
| 06 | 06_Number_Based_Programs | Number logic | 066–080 |
| 07 | 07_Pattern_Printing | Patterns | 081–095 |
| 08 | 08_Arrays | Arrays | 096–110 |
| 09 | 09_Strings | Strings | 111–125 |
| 10 | 10_Functions | Functions | 126–140 |
| 11 | 11_Recursion | Recursion | 141–150 |
| 12 | 12_Pointers | Pointers | 151–165 |
| 13 | 13_Structure_Union | Structures and unions | 166–175 |
| 14 | 14_File_Handling | File handling | 176–183 |
| 15 | 15_Dynamic_Memory | Dynamic memory | 184–190 |
| 16 | 16_Data_Structures_Advanced | Stack, queue, linked list | 191–200 |

**Example:** Even/Odd program: `04_Conditional_Statements/032_Even_Odd.c`

For all program names, open [PROGRAM_INDEX.md](PROGRAM_INDEX.md).

## 6. Common Problems

| Problem | Solution |
|---|---|
| `gcc` is not recognised | Install GCC, set Windows PATH, and reopen the terminal. |
| File not found | Check that you are inside the correct topic folder. |
| Program asks for input | Type the value in the terminal and press Enter. |
| Window closes quickly | Run from the VS Code terminal instead of double-clicking the EXE. |
| Compilation error | Read the first error and check the filename and command. |

## 7. Helpful Resources

- [PROGRAM_INDEX.md](PROGRAM_INDEX.md) — full list of program names and numbers.
- [RUNNING_GUIDE.md](RUNNING_GUIDE.md) — additional instructions.
- [PHASE_1_AUDIT_REPORT.md](PHASE_1_AUDIT_REPORT.md) — audit and verification notes.

**Important:** Every numbered `.c` file is a separate program with its own `main()`. Compile and run one source file at a time.

<div align="center">

### Happy Coding! 💻

</div>
