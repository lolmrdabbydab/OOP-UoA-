#include <iostream>
using namespace std;

extern int* readNumbers();
extern void printNumbers(int*, int);

int main(){
    int* numList = readNumbers();
    printNumbers(numList, 10);
    
    delete[] numList;
    
    return 0;
}