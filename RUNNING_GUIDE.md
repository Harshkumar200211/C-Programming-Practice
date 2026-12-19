# Running the C Programs

## Build and run the currently open program
1. Open a .c file in VS Code.
2. Press Ctrl + Shift + B to build the active C file.
3. Press F5 to build and run with debugging, or Ctrl + F5 to run without debugging.
4. The executable is created in Build\<TopicFolder>\<ProgramName>.exe.

Example:
- Source: 04_Conditional_Statements\032_Even_Odd.c
- Output: Build\04_Conditional_Statements\032_Even_Odd.exe

Do not open or run an .exe file as source code. Open the matching .c file.

## Compile all programs for strict syntax checking
Run:
```powershell
.\Compile-All.ps1
```

This checks all 200 numbered C files using GCC C11, -Wall, -Wextra, and -Werror. It does not run interactive programs.

Each source file has its own main() function. Build one source file at a time.
