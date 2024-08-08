#include <iostream>
using namespace std;

extern double arrayMin(double*, int);

int main(){
    // -= Variable =-
    double array[] = {2, 2, 1, 0, 5, 6};
    int length = sizeof(array)/sizeof(double);

    // -= Main =-
    cout << arrayMin(array, length) << endl;

    return 0;
}