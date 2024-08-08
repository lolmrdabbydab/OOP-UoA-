#include <iostream>

double arrayMin(double* array, int length){
    
    if (length <= 0){
        return 0;
    }

    double min = array[0];
    
    for (int i = 1; i < length; i++){
        if (array[i] < min){
            min = array[i];
        }
    }

    return min;
}