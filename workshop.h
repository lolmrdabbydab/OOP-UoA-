#include <iostream>
using namespace std;

void changeValue(double* num){
    *num = 42;
    return;
}

void printArray(double* numList, int length){
    for (int i = 0; i < length; i++){
        cout << numList[i] << " ";
    }

    cout << endl;

    return;
}

double arrayMax(double* numList, int length){
    if (length <= 0){
        return 0;
    }
    
    double max = numList[0];

    for (int i = 1; i < length; i++){
        if (numList[i] > max){
            max = numList[i];
        }
    }

    return max;
}

double* dynamicArray(int length, double num){
    double* numList = new double[length];

    for (int i = 0; i < length; i++){
        numList[i] = num;
    }

    return numList;
}