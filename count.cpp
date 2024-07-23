#include <iostream>

int count(int numList[], int listLength){
    // -= Variable =-
    int evenCount = 0;
    
    // -= Main =-
    for (int i = 0; i < listLength; i++){
        if (numList[i] % 2 == 0) {
            evenCount += 1;
        }
    }
    
    return evenCount;
}