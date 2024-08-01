#include <iostream>

int sum_diagonal(int matrix[4][4]){
    // -= Variable =-
    int sum = 0;

    // -= Main =-
    for (int pos = 0; pos < 4; pos++){
        sum += matrix[pos][pos];
    }

    return sum;
}