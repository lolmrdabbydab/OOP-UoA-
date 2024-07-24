#include <iostream>

// Function
int array_sum(int array[], int arrayLength){
    // -= Variable -=
    int sum = 0;

    // -= Main =-
    // Return 0 if size parameter is less than 1 
        // Technically not needed because sum is set to 0 and if arrayLength (int) is less than 1, for-loop will not run
    if (arrayLength < 1){
        return 0;
    }
    
    // Iterate "arrayLength" times and add each element to "sum" variable
    for (int i = 0; i < arrayLength; i++){
        sum += array[i];
    }

    // Return "sum" variable
    return sum;
}