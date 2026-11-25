# Compiler – Axis

A compiler project built from scratch using C++ to understand the fundamentals of compiler design.

## Project Structure

```text
Compiler/
├── main.cpp
├── fileReader/
│   ├── fileReader.cpp
│   └── fileReader.h
├── input/
│   └── file.axis
├── README.md
└── .gitignore
```

## Current Features

- Accepts source file paths through command-line arguments.
- Reads `.axis` files using `ifstream`.
- Displays file contents line by line.
- Handles missing files and file-opening errors.

## Tech Stack

- C++
- STL
- File Handling

## Build & Run

```bash
g++ main.cpp fileReader/fileReader.cpp -o compiler
./compiler input/file.axis
```

## Upcoming Features

- Lexical Analysis
- Syntax Analysis
- Semantic Analysis
- Intermediate Representation
- Code Generation

**Status:** Phase 1 – File Reading Completed.