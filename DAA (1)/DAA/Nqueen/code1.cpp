#include <iostream>
using namespace std;

#define N 8 
// Function to print the board
void printBoard(int board[N][N]) {
    cout << "\nFinal 8-Queens Matrix:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

// Function to check if placing a queen at board[row][col] is safe
bool isSafe(int board[N][N], int row, int col) {
    int i, j;

    // Check column above
    for (i = 0; i < row; i++)
        if (board[i][col])
            return false;

    // Check upper-left diagonal
    for (i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    // Check upper-right diagonal
    for (i = row - 1, j = col + 1; i >= 0 && j < N; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

// Recursive function to solve 8-Queen problem using Backtracking
bool solveNQueens(int board[N][N], int row) {
    // Base case: if all queens are placed
    if (row >= N)
        return true;

    // Try placing this queen in all columns of the current row
    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;  // Place queen

            // Recurse for next row
            if (solveNQueens(board, row + 1))
                return true;

            // If placing queen here doesn't lead to a solution, backtrack
            board[row][col] = 0;
        }
    }

    return false; // No position found in this row
}

int main() {
    int board[N][N] = {0};

    // Place the first Queen manually (you can change the column)
    int firstCol;
    cout << "Enter column (0-7) to place the first Queen in row 0: ";
    cin >> firstCol;

    if (firstCol < 0 || firstCol >= N) {
        cout << "Invalid column! Enter value between 0 and 7.";
        return 0;
    }

    board[0][firstCol] = 1; // First queen placed

    // Try to place remaining queens starting from row 1
    if (solveNQueens(board, 1))
        printBoard(board);
    else
        cout << "No solution exists for the given first Queen position.\n";

    return 0;
}
