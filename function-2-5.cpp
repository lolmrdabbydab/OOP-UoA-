#include <iostream>

// Function
bool is_descending(int array[], int arrayLength){
    // -= Main =-
    // If "arrayLength" is 0 or less, return false
    if (arrayLength <= 0){
        return false;
    }

    // Iterate through "array" "arrayLength" times
    for (int i = 0; i < arrayLength; i++){
        // Starting form the 2nd number, if that number is higher than the previous number
        if ((i > 0) && (array[i] > array[i-1])){
            // return false
            return false;
        }
    }
    
    // return true
    return true;
}