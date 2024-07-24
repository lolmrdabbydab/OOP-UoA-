#include <iostream>

// Function
int num_count(int array[], int arrayLength, int num){
    // -= Variable -=
    int count = 0;

    // -= Main =-
    // Return 0 if size parameter is less than 1
    if (arrayLength < 1){
        return 0;
    }
    
    // Iterate "arrayLength" times
    for (int i = 0; i < arrayLength; i++){
        // Increment "count" variable if any number in "array" equals to the target "num"
        if (array[i] == num){
            count++;
        }
    }
    
    // return "count" variable
    return count;
}