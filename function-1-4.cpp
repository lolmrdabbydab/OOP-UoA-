#include <iostream>

// Function
int sum_two_arrays(int array[], int array2[], int arrayLength){
    // -= Variable -=
    int sum = 0;

    // -= Main =-
    // Return 0 if size parameter is less than 1
    if (arrayLength < 1){
        return 0;
    }
    
    // Iterate "arrayLength" times
    for (int i = 0; i < arrayLength; i++){
        // Add the ith number of each array to variable "sum"
        sum += array[i];
        sum += array2[i];
    }
    
    // return "sum" variable
    return sum;
}