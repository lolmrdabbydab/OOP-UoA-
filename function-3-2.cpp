#include <iostream>
using namespace std;

int* readNumbers(){
    // -= Variable =-
    int* numList = new int[10]();

    // -= Main =-
    for (int i = 0; i < 10; i++){
        cin >> numList[i];
    }
    
    return numList;
}

bool equalsArray(int* numList1,int* numList2, int length){

    if (length < 1){
        return false;
    }

    for (int i = 0; i < length; i++){
        if (numList1[i] != numList2[i]){
            return false;
        }
    }
    
    return true;
}

int* reverseArray(int* numList, int length){
    int* newNumList = new int[length]();

    for (int i = 0; i < length; i++){
        newNumList[i] = numList[length - 1 - i];
    }

    return newNumList;
}