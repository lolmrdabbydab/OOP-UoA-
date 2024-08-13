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

void hexDigits(int* numList, int length){

    for (int i = 0; i < 10; i++){
        switch (numList[i]){
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
                cout << i << " " << numList[i] << " " << numList[i] << endl;
                break;
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                char hexVal = 'A' + (numList[i] - 10);
                cout << i << " " << numList[i] << " " << hexVal << endl;
                break;
        }
    }
    
    return;
}