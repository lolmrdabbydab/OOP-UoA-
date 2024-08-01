#include <iostream>

extern int sum_diagonal(int[4][4]);

int main(){
    // -= Variable =-
    int matrix[4][4] = {{1, 2, 3, 4}, 
    {1, 2, 3, 4}, 
    {1, 2, 3, 4}, 
    {1, 2, 3, 4}};

    // -= Main =-
    std::cout << sum_diagonal(matrix) << std::endl;
    return 0;
}