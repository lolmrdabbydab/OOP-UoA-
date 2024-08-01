#include <iostream>
#include <cmath>

int binary_to_int(int binary[], int size){
    // -= Variable =-
    int num = 0;
    int power = size - 1;

    // -= Main =-
    for (int i = 0; i < size; i++){
        num += binary[i] * pow(2, power);
        power--;
    }

    return num;
}