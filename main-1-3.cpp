#include <iostream>

extern void count_digits(int [4][4]);

int main(){
    // -= Variable =-
    int matrix[4][4] = {{1, 2, 3, 4}, {4, 4, 4, 4}, {6, 7, 8, 9}, {0, 0, 0, 0}};

    // -= Main =-
    // Call function
    count_digits(matrix);
    return 0;
}