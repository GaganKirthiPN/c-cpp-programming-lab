# Toolchain Setup

## Recommended tools

- GCC via MSYS2/MinGW-w64 on Windows, or GCC on Linux.
- Clang as an additional compiler for cross-checking.
- Visual Studio Code or another editor.
- Git for version control.

An editor is separate from a compiler. Installing VS Code alone does not install GCC or Clang.

## Verify tools in PowerShell

```powershell
git --version
gcc --version
g++ --version
```

If `gcc` is not recognised, install a supported compiler distribution and ensure its `bin` directory is on PATH. Open a new terminal after changing PATH.

## C build

```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic -Wconversion -Wshadow -g source.c -o app.exe
.\app.exe
```

## C++ build

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic -Wconversion -Wshadow -g source.cpp -o app.exe
.\app.exe
```

Use the language standard required by the exercise; do not select a newer standard without reason.

## Debugging

Build with debug symbols (`-g`). Learn breakpoints, stepping, watch expressions and call stacks using GDB or an IDE debugger.

## Reproducibility

Record compiler name/version, language standard, command line and operating system for non-trivial exercises.
