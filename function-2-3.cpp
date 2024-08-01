#include <iostream>

bool is_palindrome(int numList[], int size){
    // -= Main =-
    if (size <= 0){
        return false;
    }

    for (int forwIndex = 0, backIndex = size - 1; forwIndex < size && backIndex >= 0; forwIndex++, backIndex--){
        if (numList[forwIndex] != numList[backIndex]) {
            return false;
        }
    }

    return true;
}

int sum_array_elements(int numList[], int size){
    // -= Variable =-
    int sum = 0;

    // -= Main =-
    if (size <= 0){
        return -1;
    }

    for (int i = 0; i < size; i++){
        sum += numList[i];
    }
    
    return sum;
}

int sum_if_palindrome(int numList[], int size){
    // -= Main =-
    if (size <= 0){
        return -1;
    }

    if (is_palindrome(numList, size)){
        return sum_array_elements(numList, size);
    } else {
        return -2;
    }
}