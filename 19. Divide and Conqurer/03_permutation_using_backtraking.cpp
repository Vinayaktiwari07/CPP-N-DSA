#include<iostream>
using namespace std;

void printPermutation(string &str, int i){
    // base case
    if(i >= str.length()){
        cout << str << " ";
        return;
    }
    // swapping krenge and recursion ko call krenge
    for(int j=i; j<str.length(); j++){
        // swap
        swap(str[i], str[j]);
        // recursion call
        printPermutation(str, i+1);
        // backtracking step -> to recreate the original input string 
        swap(str[i], str[j]);
    }
}

int main() {
    string str = "abc";
    int n = 3;
    int i = 0;

    printPermutation(str, i);
    return 0;
}