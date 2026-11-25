# Compiler

A compiler project built from scratch using C++ to understand the fundamentals of compiler design.

## Current Features
- Accepts source file paths through command-line arguments.
- Reads files using `ifstream`.
- Displays file contents line by line.
- Handles missing files and file-opening errors.

## Tech Stack
- C++
- File Handling
- STL

## Build & Run

```bash
g++ main.cpp fileReader.cpp -o compiler
```

```bash
./compiler file.txt
```

## Upcoming Features
- Lexical Analysis
- Syntax Analysis
- Semantic Analysis
- Intermediate Representation
- Code Generation

**Status:** Phase 1 – File Reading Completed.