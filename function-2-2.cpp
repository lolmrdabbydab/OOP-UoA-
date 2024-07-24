#include <iostream>

// Function
int max_element(int array[], int arrayLength){
    // -= Variable -=
    int max = 0;

    // -= Main =-
    // Return 0 if "arrayLength" is less than 1
    if (arrayLength < 1){
        return 0;
    }

    // Set variable "max" to 1st value in "array"
    max = array[0];
    
    // Starting at the 2nd index, iterate through "array" ("arrayLength" - 1) times
    for (int i = 1; i < arrayLength; i++){
        // If any number in "array" is greater than variable "max"
        if (array[i] > max){
            // Set that number as "max"
            max = array[i];
        }
    }
    
    // return "max" variable
    return max;
}