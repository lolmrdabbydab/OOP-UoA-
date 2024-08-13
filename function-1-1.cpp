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

void printNumbers(int* numList,int length){
    for (int i = 0; i < length; i++){
        cout << i << " " << numList[i] << endl;
    }
}