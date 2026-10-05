#include<iostream>
#include<bits/stdc++.h>
using namespace std;


bool isSafe(int i, int j, int row, int col, int arr[3][3], vector<vector<bool>> &visited){
    if(i < row && j < col && i >= 0 && j >= 0 && arr[i][j] == 1 && visited[i][j] == false){
        return true;
    }
    return false;
}

void solveMaze(int arr[3][3], int row, int col, int i, int j, vector<vector<bool>> &visited, vector<string> &path, string output){
    // base case
    if(i == row-1 && j == col-1){
        // answer found
        path.push_back(output);
        return;
    }

    // down (i+1, j)
    if(isSafe(i+1, j, row, col, arr, visited)){
        visited[i+1][j] = true;
        solveMaze(arr, row, col, i+1, j, visited, path, output + "D");
        // backtrack
        visited[i+1][j] = false;
    }

    // left (i, j-1)
    if(isSafe(i, j-1, row, col, arr, visited)){
        visited[i][j-1] = true;
        solveMaze(arr, row, col, i, j-1, visited, path, output + "L");
        visited[i][j-1] = false;
    }

    // right (i, j+1)
    if(isSafe(i, j+1, row, col, arr, visited)){
        visited[i][j+1] = true;
        solveMaze(arr, row, col, i, j+1, visited, path, output + "R");
        visited[i][j+1] = false;
    }

    // up (i-1, j)
    if(isSafe(i-1, j, row, col, arr, visited)){
        visited[i-1][j] = true;
        solveMaze(arr, row, col, i-1, j, visited, path, output + "U");
        visited[i-1][j] = false;
    }
}

int main() {
    int maze[3][3] = {{1, 0, 0},
                    {1, 1, 0},
                    {1, 1, 1}};

    if(maze[0][0] == 0){
        cout << "No path exists" << endl;
        return 0;
    }

    int row = 3;
    int col = 3;

    vector<vector<bool>> visited(row, vector<bool>(col, false));

    // src ki vslue ko true mark krdo
    visited[0][0] = true;

    vector<string> path;
    string output = "";

    solveMaze(maze, row, col, 0, 0, visited, path, output);


    for(int i=0; i<path.size(); i++){
        cout << path[i] << endl;
    }

    if(path.size() == 0){
        cout << "No path exists" << endl;
    }
    return 0;
}