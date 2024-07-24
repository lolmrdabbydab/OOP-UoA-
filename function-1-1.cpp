#include <iostream>

int array_sum(int array[], int arrayLength){
    // -= Variable -=
    int sum = 0;

    // -= Main =-
    if (arrayLength < 1){
        return 0;
    }
    
    for (int i = 0; i < arrayLength; i++){
        sum += array[i];
    }
    return sum;
}