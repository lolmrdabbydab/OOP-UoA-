#include <iostream>
using namespace std;

extern int* readNumbers();
extern void hexDigits(int*, int);

int main(){
    // -= Variable =-
    int* numList = readNumbers();
    int length = 10;

    // -= Main =-
    hexDigits(numList, length);

    delete[] numList;
    
    return 0;
}