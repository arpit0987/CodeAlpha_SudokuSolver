# Sudoku Solver (C++)

## Description

This project solves a Sudoku puzzle using the Backtracking Algorithm in C++.

## Features

- 9×9 Sudoku Solver
- Uses Recursion
- Uses Backtracking
- Validates rows, columns, and 3×3 subgrids
- Console-based application

## Technologies Used

- C++
- Visual Studio Code
- Git
- GitHub

## How to Run

Compile:

```bash
g++ main.cpp -o sudoku
```

Run:

```bash
./sudoku
```

## Algorithm

1. Find an empty cell.
2. Try numbers 1–9.
3. Check if the placement is valid.
4. Place the number.
5. Recursively solve the remaining board.
6. If no valid number exists, backtrack.

## Author

Arpit Maurya