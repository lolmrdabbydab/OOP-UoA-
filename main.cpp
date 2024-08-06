#include <iostream>
#include "workshop.h"

using namespace std;

int main(){
    // -= Variable =-
    double num = 0;
    char word = 'A';
    
    double* numPtr = &num;
    char* wordPtr = &word;

    // -= Main =-
    cout << "numPtr: " << *numPtr << endl;
    cout << "wordPtr: " << wordPtr << endl;
    
    return 0;
}