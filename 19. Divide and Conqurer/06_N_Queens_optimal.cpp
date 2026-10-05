#include<iostream>
#include<bits/stdc++.h>
using namespace std;

unordered_map<int, bool> rowCheck;
unordered_map<int, bool> upperLeftDiagonalCheck;
unordered_map<int, bool> lowerLeftDiagonalCheck;

void printBoard(vector<vector<int>> &board, int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

bool isSafe(int row, int col, vector<vector<int>> &board, int n){
    if(rowCheck[row] == true){
        return false;
    }

    if(upperLeftDiagonalCheck[n-1+col+row] == true){
        return false;
    }

    if(lowerLeftDiagonalCheck[row+col] == true){
        return false;
    }

    return true;
}

void solveNQueens(vector<vector<int>> &board, int col, int n){
    // base case
    if(col >= n){
        // print the board
        printBoard(board, n);
        return;
    }

    // 1 case solve krna hai, baaki ka recursion sambhaal lega
    for(int row=0; row<n; row++){
        // check if the queen can be placed at (row, col)
        if(isSafe(row, col, board,n)){
            // rakh do queen ko
            board[row][col] = 1;
            
            rowCheck[row] = true;
            upperLeftDiagonalCheck[n-1+col+row] = true;
            lowerLeftDiagonalCheck[row+col] = true;

            // recursion solution laega
            solveNQueens(board, col+1, n);
            // backtracking
            board[row][col] = 0;

            rowCheck[row] = false;
            upperLeftDiagonalCheck[n-1+col+row] = false;
            lowerLeftDiagonalCheck[row+col] = false;

        }
    }
}

int main() {
    int n = 4;

    vector<vector<int>> board(n, vector<int>(n, 0));
    int col = 0;

    // 0 -> empty cell
    // 1 -> queen at the cell
    solveNQueens(board, col, n);
    return 0;
}