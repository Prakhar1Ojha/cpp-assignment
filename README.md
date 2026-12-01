# C++ Basics Lab Assignment

## Project overview and objectives

This first-year C++ lab practices console input/output, numeric formatting,
arithmetic, type conversion, swapping, conditional statements, `switch`,
loops, and base-10 digit processing. Each exercise is a standalone C++17
program.

## Compiler and Git versions

Verified on macOS with:

- `g++ --version`: Apple clang version 21.0.0 (the `g++` command supplied by
  the Xcode Command Line Tools)
- `git --version`: git version 2.50.1

## Programs and sample data

| Source file | Description | Sample input |
| --- | --- | --- |
| `01_hello_profile.cpp` | Reads a roll number and target score; prints a formatted summary. | `1042 92.5` |
| `02_rectangle_and_swap.cpp` | Calculates rectangle area, perimeter, and diagonal, then swaps the dimensions. | `3 4` |
| `03_even_odd_and_sign.cpp` | Reports an integer's sign and parity. | `-7` |
| `04_simple_calculator.cpp` | Performs `+`, `-`, `*`, or `/`; reports division by zero. | `18 4 /` |
| `05_sum_and_digits.cpp` | Sums `1..n`, counts digits, and sums the digits. | `5` |

## Compile and run

Compile each program from this directory with the required warning and language
flags. For example:

```sh
g++ -Wall -Wextra -std=c++17 01_hello_profile.cpp -o hello_profile
echo "1042 92.5" | ./hello_profile
```

For another program, substitute its source filename and choose an output name:

```sh
g++ -Wall -Wextra -std=c++17 02_rectangle_and_swap.cpp -o rectangle
echo "3 4" | ./rectangle
```

Repeat for the remaining files. Edge cases checked include zero in the
sign/parity and digit programs, calculator division by zero, and `n = 1000000000`
for the 64-bit sum.

## GitHub repository

The assignment is published at
[github.com/Prakhar1Ojha/cpp-basics-lab](https://github.com/Prakhar1Ojha/cpp-basics-lab).
