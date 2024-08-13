#include <iostream>
using namespace std;

extern int* readNumbers();
extern bool equalsArray(int*, int*, int);
extern int* reverseArray(int*, int) ;


int main(){
    // -= Variable =-
    int* numList1 = readNumbers();
    int* tempNumList = readNumbers();
    int length = 10;
    int* numList2 = reverseArray(tempNumList, length);

    delete[] tempNumList;

    // -= Main =-
    cout << equalsArray(numList1, numList2, length) << endl;

    delete[] numList1;
    delete[] numList2;
    
    return 0;
}