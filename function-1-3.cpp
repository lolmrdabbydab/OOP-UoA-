#include <iostream>

double* duplicateArray(double* array, int length){
    
    double* newArray = new double[length];

    for (int i = 0; i < length; i++){
        newArray[i] = array[i];
    }

    return newArray;
}