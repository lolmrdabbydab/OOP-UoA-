#include <iostream>

int is_identity(int matrix[10][10]){
    // -= Main =-
    for (int row = 0; row < 10; row++){
        for (int column = 0; column < 10; column++){
            if (matrix[row][row] != 1 || (row != column && matrix[row][column] != 0)){
                return 0;
            }
        }    
    }

    return 1;
}