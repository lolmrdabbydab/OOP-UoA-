#include <iostream>

// Function
double array_mean(int array[], int arrayLength){
    // -= Variable -=
    double sum = 0.0;

    // -= Main =-
    // Return 0 if size parameter is less than 1
    if (arrayLength < 1){
        return 0;
    }
    
    // Iterate "arrayLength" times and add each element to "sum" variable
    for (int i = 0; i < arrayLength; i++){
        sum += array[i];
    }
    
    // Return average
    return sum/arrayLength;
}