#include <iostream>
#include <algorithm>

// Function
double weighted_average(int array[], int arrayLength){
    // -= Variable =-
    double weightedAvg = 0.0;

    // -= Main =-
    if (arrayLength < 1){
        return 0.0;
    }

    for (int i = 0; i < arrayLength; i++){
        double curNumCount = std::count(array, array + arrayLength, array[i]);
        weightedAvg += array[i] * (curNumCount/arrayLength);
    }
    
    // return 
    return weightedAvg;
}