#include <iostream>
using namespace std;

extern void modifyArray(double*, int, double);

int main(){
    // -= Variable =-
    double array[] = {1, 2, 3, 4, 5};
    int length = sizeof(array)/sizeof(double);
    double num = 9.0;

    // -= Main =-
    modifyArray(array, length, num);

    return 0;
}