
# C++ Calculator

A simple multi-file C++ calculator project built using CMake.

## Features

- Addition
- Subtraction
- Multiplication
- Division
- Unit testing using C++ assertions
- CMake build system

## Requirements

- GCC/G++
- CMake

## Build

```bash
cmake -S . -B build
cmake --build build
```

## Run

```bash
./build/calculator
```

## Run tests

```bash
ctest --test-dir build --output-on-failure
```

## Technologies

- C++
- CMake
- GCC
- CTest
