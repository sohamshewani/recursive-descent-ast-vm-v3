# recursive-descent-ast-vm: Recursive Descent Abstract Syntax Tree Virtual Machine

## Badges

[![GitHub license](https://img.shields.io/github/license/YourOrgName/recursive-descent-ast-vm.svg)](https://github.com/YourOrgName/recursive-descent-ast-vm/blob/main/LICENSE)
[![GitHub release](https://img.shields.io/github/v/release/YourOrgName/recursive-descent-ast-vm)](https://github.com/YourOrgName/recursive-descent-ast-vm/releases)
[![Build Status](https://img.shields.io/travis/YourOrgName/recursive-descent-ast-vm/master)](https://travis-ci.org/YourOrgName/recursive-descent-ast-vm)
[![Codecov](https://img.shields.io/codecov/c/github/YourOrgName/recursive-descent-ast-vm)](https://codecov.io/gh/YourOrgName/recursive-descent-ast-vm)

## Executive Overview & Problem Statement

The `recursive-descent-ast-vm` project is an open-source C implementation of a recursive descent abstract syntax tree (AST) virtual machine. The core problem this project addresses is the efficient and accurate execution of programs represented as ASTs. This is particularly useful in compiler construction, where intermediate code is often represented as ASTs.

### Problem Statement

The main challenge is to build a robust and efficient virtual machine that can interpret and execute the instructions in an AST. This involves parsing the input code to build an AST, traversing the tree to identify and execute the appropriate operations, and managing the state during execution.

## ASCII Architecture / Flow Diagram

```
+-------------------+
|   Input Code      |
+-------------------+
         |
         v
+-------------------+
|  Parser (ANTLR)   |
+-------------------+
         |
         v
+-------------------+
|  AST Tree         |
+-------------------+
         |
         v
+-------------------+       +-------------------+       +-------------------+
|  VM Interpreter   |<------|  AST Node Handlers |<------|  VM State Manager  |
+-------------------+       +-------------------+       +-------------------+
         |                                 |
         v                                 v
+-------------------+       +-------------------+
|  Output / Results  |       |  Stack / Registers |
+-------------------+       +-------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

The project uses a single-threaded model for simplicity and efficiency. All operations are synchronized to ensure thread safety, although this limits the ability to achieve parallel execution.

### Data Structures

- **AST Node**: Custom data structure to represent each node in the AST, with pointers to child nodes and attributes.
- **Stack**: Used for managing function calls and local variables.
- **Register**: Simplified data structure for managing state and temporary values during execution.

### Trade-offs

- **Single-threaded**: Easier to manage and debug but limits performance.
- **Custom Data Structures**: Provides flexibility and control over memory and performance.
- **ANTLR for Parsing**: Ensures robust parsing but adds dependency on ANTLR.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- **C Compiler**: GCC or Clang
- **ANTLR**: For generating the parser

### Installation

1. **Clone the Repository**
   ```sh
   git clone https://github.com/YourOrgName/recursive-descent-ast-vm.git
   cd recursive-descent-ast-vm
   ```

2. **Install Dependencies**
   ```sh
   sudo apt-get install build-essential
   ```

3. **Install ANTLR**
   ```sh
   wget http://www.antlr.org/download/antlr-4.9.2-complete.jar
   ```

4. **Generate Parser**
   ```sh
   java -jar antlr-4.9.2-complete.jar -Dlanguage=C -no-listener -visitor Parser.g4
   ```

5. **Build the Project**
   ```sh
   make
   ```

### CLI Command Recipes

- **Run the Parser with Input File**
   ```sh
   ./recursive-descent-ast-vm <input_file>
   ```

- **Run the Virtual Machine with AST File**
   ```sh
   ./vm <ast_file>
   ```

## Test Coverage & Benchmark Results

### Test Coverage

The project includes extensive unit tests to ensure the correctness of the virtual machine and AST handling. Test coverage is tracked using tools like `lcov` and `gcov`.

### Benchmark Results

- **Parser Performance**: Measured as time taken to parse a set of test cases.
- **Virtual Machine Performance**: Measured as execution time for a set of test cases.

To run benchmarks:

```sh
./benchmark_parser
./benchmark_vm
```

The results are logged in `results.txt`.

---
Note: Replace `YourOrgName` with the actual organization name or username you will be using for the repository.