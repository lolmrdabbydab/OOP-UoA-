#include <iostream>

void modifyArray(double* array, int length, double num){
    
    for (int i = 0; i < length; i++){
        array[i] += num;
    }

    return;
}