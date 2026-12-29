# craftinginterpreters
Learning and implementing interpreters and bytecode virtual machines in C, following Crafting Interpreters by Robert Nystrom.
# Crafting Interpreters

My implementation and learning notes based on the book **Crafting Interpreters** by Robert Nystrom.

This repository documents my progress in learning how interpreters and virtual machines work by implementing the code step by step.

## Project Progress

### Part III: A Bytecode Virtual Machine (clox)

- [√] Chapter 14: Chunks of Bytecode
- [√] Chapter 15: A Virtual Machine
- [√] Chapter 15: Scanning on Demand
### Chapter 14: Chunks of Bytecode

Implemented the basic bytecode chunk system, including:

- Bytecode storage and management.
- Dynamic memory allocation and resizing.
- Line number information for bytecode instructions.
- Constant pool management.
- Bytecode disassembly and debugging utilities.

### Chapter 15: A Virtual Machine

- Implemented the virtual machine structure (VM).
- Added the instruction pointer (ip) to track bytecode execution.
- Implemented the VM's value stack using a fixed-size array.
- Added stack pointer management with stackTop.
- Implemented basic bytecode execution.
- Added optional bytecode execution tracing for debugging.
### Chapter 16: Scanning on Demand

- Implemented the Scanner module for the clox interpreter.
- Defined token types and the Token structure.
- Implemented character-scanning utilities, including advance(), peek(), peekNext(), and match().
- Implemented whitespace and comment handling.
- Implemented string and number literal scanning.
- Implemented identifier and keyword recognition.
- Used keyword lookup logic to distinguish Lox keywords from ordinary identifiers.

- - - Key Concepts:

- Deterministic Finite Automaton (DFA)
- Trie and Keyword Recognition


## Project Structure

```text
craftinginterpreters/
├── CMakeLists.txt
├── include/
├── src/
│   ├── chunk.c
│   ├── debug.c
│   ├── memory.c
│   └── value.c
└── test/
    └── main.c
```

## Requirements

- CMake 3.15 or later
- A C compiler
- Visual Studio 2019 (optional)

## Build

Clone the repository:

```bash
git clone YOUR_REPOSITORY_URL
cd craftinginterpreters
```

Configure the project:

```bash
cmake -S . -B build
```

Build:

```bash
cmake --build build --config Debug
```

Run the test executable:

```bash
./build/Debug/craftinginterpreters_test.exe
```

## Reference

- Book: [Crafting Interpreters](https://craftinginterpreters.com/)
- Author: Robert Nystrom

## License

This repository is intended for educational purposes. The implementation is my own learning work based on the concepts and examples in the book.