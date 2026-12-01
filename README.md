# C++ Basics Lab

## Compiler and Git

Verified on macOS with:

- `g++ --version`: Apple clang version 21.0.0 (the `g++` command provided by
  the Xcode Command Line Tools)
- `git --version`: git version 2.50.1

Compile each program from this directory with:

```sh
g++ -Wall -Wextra -std=c++17 01_hello_profile.cpp -o hello_profile
```

Replace the source and output names to build another program. Run the resulting
executable with the required input.

## Programs

1. `01_hello_profile.cpp` reads and formats a student's roll number and target
   score.
2. `02_rectangle_and_swap.cpp` calculates rectangle area, perimeter, and
   diagonal, then swaps the input values.
3. `03_even_odd_and_sign.cpp` reports an integer's sign and parity.
4. `04_simple_calculator.cpp` performs addition, subtraction, multiplication,
   or division and checks for division by zero.
5. `05_sum_and_digits.cpp` computes the sum from 1 through `n`, plus the digit
   count and digit sum.

## Git workflow

The source files and README are kept in this repository. To publish it, create
an empty remote repository, add its URL, and push the `main` branch:

```sh
git remote add origin <YOUR_REPOSITORY_URL>
git push -u origin main
```
