#include <iostream>

// Function
double sum_even(double array[], int arrayLength){
    // -= Variable =-
    double sum = 0;

    // -= Main =-

    if (arrayLength < 1){
        return 0;
    }

    for (int i = 0; i < arrayLength; i += 2){
        sum += array[i];
    }

    // return nothing
    return sum;
}