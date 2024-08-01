#include <iostream>

void print_summed(int matrix[3][3],int matrix2[3][3]){
    // -= Variable =-
    int sumMatrix[3][3] = {0};

    // -= Main =-
    for (int row = 0; row < 3; row++){
        for (int column = 0; column < 3; column++){
            sumMatrix[row][column] += matrix[row][column] + matrix2[row][column];
            std::cout << sumMatrix[row][column];
            
            // Spacing
            if (row != 3){
                std::cout << " ";
            }
        } 
        std::cout << std::endl;
    }

    return;
}