# Compiler – Axis

A compiler built from scratch using C++ to understand compiler design, starting from source file handling and lexical analysis.

## Project Structure

```text
Compiler/
├── main.cpp
├── fileReader/
│   ├── fileReader.cpp
│   └── fileReader.h
├── input/
│   └── file.axis
├── tokenisation/
│   ├── lexer/
│   │   ├── lexer.cpp
│   │   └── lexer.h
│   └── tokens/
│       └── token.h
├── README.md
└── .gitignore
```

## Current Features

- Accepts source file paths through command-line arguments.
- Reads `.axis` source files using `ifstream`.
- Handles file-opening errors.
- Performs lexical analysis using a custom lexer.
- Identifies numbers, arithmetic operators, and parentheses.
- Stores recognised tokens using `std::vector<Token>`.
- Ignores whitespace during tokenisation.

## Tech Stack

- C++
- STL
- File Handling
- Object-Oriented Programming

## Build & Run

```bash
g++ main.cpp fileReader/fileReader.cpp tokenisation/lexer/lexer.cpp -o compiler
```

Run:

```bash
./compiler input/file.axis
```

## Upcoming Features

- Connect file reading with lexical analysis.
- Syntax Analysis (Parser).
- Semantic Analysis.
- Intermediate Representation.
- Code Generation.

**Status:** Phase 2 – Lexical Analysis in Progress.