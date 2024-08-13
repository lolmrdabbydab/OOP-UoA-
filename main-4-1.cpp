#include <iostream>
using namespace std;

extern int* readNumbers();
extern int secondSmallestSum(int*, int);

int main(){
    // -= Variable =-
    int* numList = readNumbers();
    int length = 10;

    // -= Main =-
    cout << secondSmallestSum(numList, length) << endl;
    delete[] numList;
    
    return 0;
}