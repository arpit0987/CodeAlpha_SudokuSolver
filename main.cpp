#include <iostream>
using namespace std;

// Size of Sudoku Board
const int SIZE = 9;

// 9x9 Sudoku Grid
int board[SIZE][SIZE];

// Function to print the Sudoku board
void printBoard()
{
    cout << "\nSolved Sudoku:\n\n";

    for (int i = 0; i < SIZE; i++)
    {
        if (i % 3 == 0 && i != 0)
            cout << "-------------------------\n";

        for (int j = 0; j < SIZE; j++)
        {
            if (j % 3 == 0 && j != 0)
                cout << "| ";

            cout << board[i][j] << " ";
        }

        cout << endl;
    }
}

// Check whether a number already exists in the row
bool isRowSafe(int row, int num)
{
    for (int col = 0; col < SIZE; col++)
    {
        if (board[row][col] == num)
            return false;
    }

    return true;
}

// Check whether a number already exists in the column
bool isColSafe(int col, int num)
{
    for (int row = 0; row < SIZE; row++)
    {
        if (board[row][col] == num)
            return false;
    }

    return true;
}

// Check whether a number already exists in the 3x3 box
bool isBoxSafe(int row, int col, int num)
{
    int startRow = row - row % 3;
    int startCol = col - col % 3;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[startRow + i][startCol + j] == num)
                return false;
        }
    }

    return true;
}

// Check whether placing a number is valid
bool isSafe(int row, int col, int num)
{
    return isRowSafe(row, num) &&
           isColSafe(col, num) &&
           isBoxSafe(row, col, num);
}

// Find an empty cell (0)
bool findEmptyCell(int &row, int &col)
{
    for (row = 0; row < SIZE; row++)
    {
        for (col = 0; col < SIZE; col++)
        {
            if (board[row][col] == 0)
                return true;
        }
    }

    return false;
}

// Backtracking function to solve Sudoku
bool solveSudoku()
{
    int row, col;

    // No empty cell means Sudoku is solved
    if (!findEmptyCell(row, col))
        return true;

    // Try numbers from 1 to 9
    for (int num = 1; num <= 9; num++)
    {
        if (isSafe(row, col, num))
        {
            // Place the number
            board[row][col] = num;

            // Solve remaining Sudoku
            if (solveSudoku())
                return true;

            // Backtrack if solution is not found
            board[row][col] = 0;
        }
    }

    return false;
}

int main()
{
    cout << "=========================================\n";
    cout << "          SUDOKU SOLVER\n";
    cout << "=========================================\n";

    cout << "\nEnter Sudoku Grid (Use 0 for empty cells)\n";
    cout << "Enter 9 rows with 9 numbers each:\n\n";

    // Input Sudoku
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            cin >> board[i][j];
        }
    }

    cout << "\nOriginal Sudoku:\n\n";
    printBoard();

    // Solve Sudoku
    if (solveSudoku())
    {
        cout << "\n\nSudoku Solved Successfully!\n";
        printBoard();
    }
    else
    {
        cout << "\nNo Solution Exists.\n";
    }

    return 0;
}