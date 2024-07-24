#include <iostream>

// Function
int min_element(int array[], int arrayLength){
    // -= Variable -=
    int min = 0;

    // -= Main =-
    // Return 0 if arrayLength is less than 1
    if (arrayLength < 1){
        return 0;
    }

    // Set variable "min" to 1st value in "array"
    min = array[0];
    
    // Starting at the 2nd index, iterate through "array" ("arrayLength" - 1) times
    for (int i = 1; i < arrayLength; i++){
        // If any number in "array" is smaller than variable "min"
        if (array[i] < min){
            // Set that number as min
            min = array[i];
        }
    }
    
    // return "min" variable
    return min;
}