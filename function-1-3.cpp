#include <iostream>

void count_digits(int matrix[4][4]){
    // -= Variable =-
    int array[10] = {0};

    // -= Main =-
    for (int row = 0; row < 4; row++){
        for (int column = 0; column < 4; column++){
            
            int num = matrix[row][column];
            
            switch (num){
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                    array[num] += 1;
            }
        }    
    }

    for (int i = 0; i < 10; i++){
        std::cout << i << ":" << array[i] << ";";
    }
    std::cout << std::endl;

    return;
}