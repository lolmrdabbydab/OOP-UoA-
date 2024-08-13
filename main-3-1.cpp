#include <iostream>
using namespace std;

extern int* readNumbers();
extern bool equalsArray(int*, int*, int);

int main(){
    // -= Variable =-
    int* numList1 = readNumbers();
    int* numList2 = readNumbers();
    int length = 10;

    // -= Main =-
    cout << equalsArray(numList1, numList2, length) << endl;

    delete[] numList1;
    delete[] numList2;
    
    return 0;
}