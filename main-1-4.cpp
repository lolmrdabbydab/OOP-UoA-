#include <iostream>

extern void print_scaled(int[3][3], int);

int main(){
    // -= Variable =-
    int multiplier = 3;
    int matrix[3][3] = {{0, 1, 2}, 
    {3, 4, 5}, 
    {6, 7, 8}};

    // -= Main =-
    // Call function
    print_scaled(matrix, multiplier);
    return 0;
}