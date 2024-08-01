#include <iostream>

// What relationship needs to be between the sizes of the two matrices?
//   Ans: Size of the two matrices MUST be the same
extern void print_summed(int[3][3],int[3][3]);

int main(){
    // -= Variable =-
    int matrix[3][3] = {{0, 1, 2}, 
    {3, 4, 5}, 
    {6, 7, 8}};
    int matrix2[3][3] = {{8, 7 ,6}, 
    {5, 4, 3}, 
    {2, 1, 0}};

    // -= Main =-
    // Call function
    print_summed(matrix, matrix2);
    return 0;
}