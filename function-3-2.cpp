#include <iostream>
#include <algorithm>

// Function
int median_array(int array[], int arrayLength){
    // -= Variable =-
    int median = 0;

    // -= Main =-
    if (arrayLength < 1 || arrayLength % 2 == 0){
        return median;
    }

    // Sort Array
    std::sort(array, array + arrayLength);

    // Set Median
    median = array[(arrayLength - 1)/2];
    
    // return 
    return median;
}