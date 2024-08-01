#include <iostream>

void print_scaled(int matrix[3][3], int multiplier){
    // -= Main =-
    for (int row = 0; row < 3; row++){
        for (int column = 0; column < 3; column++){
            matrix[row][column] *= multiplier;
            std::cout << matrix[row][column];

            // Spacing
            if (row != 3){
                std::cout << " ";
            }
        } 
        std::cout << std::endl;
    }

    return;
}