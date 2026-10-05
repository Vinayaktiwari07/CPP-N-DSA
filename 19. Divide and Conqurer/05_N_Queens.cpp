#include<iostream>
#include<bits/stdc++.h>
using namespace std;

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
    // check krna chahte hai,
    // ki kya mai current cell pr QUEEN rakh skta hu ya nhi
    
    int i = row;
    int j = col;

    // check row
    while(j >= 0){
        if(board[i][j] == 1){
            return false;
        }
        j--;
    }


    // check for the upper left diagonal
    i = row;
    j = col;

    while(i >= 0 && j >= 0){
        if(board[i][j] == 1){
            return false;
        }
        i--;
        j--;
    }

    // check for the lower left diagonal
    i = row;
    j = col;

    while(i < n && j >= 0){
        if(board[i][j] == 1){
            return false;
        }
        i++;
        j--;
    }
    // kahi pr bhi queen nhi mili
    // iska mtlb ye position safe hai
    // iska mtlb return krdo true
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
            // recursion solution laega
            solveNQueens(board, col+1, n);
            // backtracking
            board[row][col] = 0;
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