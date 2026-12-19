# C Programming — 200 Programs

A topic-wise practice library from beginner to advanced level.

## Coding conventions
- Every if, else, else-if, for, while, and do-while body uses braces.
- Each statement is written on a separate line.
- Use compact spacing in conditions and function arguments (for example, if(a>=b && a>=c) and scanf("%d%d%d",&a,&b,&c);).
- Declare loop variables before the loop (for example, int i; then for(i=0;i<5;i++)).
- Keep four-space indentation and braces on their own lines.
- Input-based programs display an input prompt.
- Each .c file is a standalone program with its own main() function.

## Build and run
- Ctrl + Shift + B: build the currently open C file.
- F5: build and run with debugging.
- Ctrl + F5: build and run without debugging.
- Executables are created only inside the Build folder, preserving topic folders.

Example:
- Source: 04_Conditional_Statements\032_Even_Odd.c
- Executable: Build\04_Conditional_Statements\032_Even_Odd.exe

## Strict syntax and warning check
Run:
```powershell
.\Compile-All.ps1
```

The script checks all 200 numbered C programs using GCC C11 with -Wall -Wextra -Werror. It does not run interactive programs.

## Topics
1. Basic Syntax
2. Variables and Data Types
3. Operators
4. Conditional Statements
5. Loops
6. Number-Based Programs
7. Pattern Printing
8. Arrays
9. Strings
10. Functions
11. Recursion
12. Pointers
13. Structure and Union
14. File Handling
15. Dynamic Memory
16. Data Structures and Advanced C

## Verification note
All 200 programs pass strict syntax and warning checks. Representative runtime tests have been performed; not all 200 programs have been individually runtime-tested.
