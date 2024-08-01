#include <iostream>

int array_min(int numList[], int size){
    // -= Main =-
    if (size <= 0){
        return -1;
    }
    
    int min = numList[0];

    for (int i = 1; i < size; i++){
        if (numList[i] < min){
            min = numList[i];
        }
    }

    return min;
}

int array_max(int numList[], int size){
    // -= Main =-
    if (size <= 0){
        return -1;
    }
    
    int max = numList[0];

    for (int i = 1; i < size; i++){
        if (numList[i] > max){
            max = numList[i];
        }
    }

    return max;
}

int sum_min_max(int numList[], int size){
    // -= Main =-
    if (size <= 0){
        return -1;
    }

    return array_min(numList, size) + array_max(numList, size);
}