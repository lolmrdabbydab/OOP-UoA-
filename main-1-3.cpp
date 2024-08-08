#include <iostream>
using namespace std;

extern double* duplicateArray(double*, int);

int main(){
    // -= Variable =-
    double array[] = {1, 2, 3, 4, 5};
    int length = sizeof(array)/sizeof(double);

    // -= Main =-
    double* newArray = duplicateArray(array, length);

    return 0;
}