#include <iostream>

// Function
bool is_fanarray(int array[], int arrayLength){
    // -= Variable =-
    int loopLength = 0;
    
    // -= Main =-
    // Return false if "arrayLength" is less than 1
    if (arrayLength < 1){
        return false;
    }

        // Check if array has one or 2 median(s)
    // If "arrayLength" is even -> 2 median and the opposite is true
    if (arrayLength % 2 == 0){
        // Set loopLength for even "arrayLength"
        loopLength = arrayLength/2;

        
    } else {
        // Set loopLength for odd "arrayLength"
        loopLength = (arrayLength - 1)/2;

        // // Loop through "array"" "loopLength + 1" times
        for (int i = 0; i < loopLength + 1; i++){
            // If "array" is not ascending, return false
            if (i >= 1 && array[i - 1] > array[i]){
                return false;
            }
        }
    }

    // Loop through "array"" "loopLength" times
    for (int i = 0; i < loopLength; i++){
        // If the ith number is not the same as its fan number and array is not ascending (for even array)
        if ((array[i] != array[arrayLength-i-1]) || (i >= 1 && array[i - 1] > array[i])){
            // return false
            return false;
        }
    }
    
    // return true
    return true;
}