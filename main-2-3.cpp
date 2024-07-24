#include <iostream>

// Extern function
extern void two_five_nine(int[], int);

int main(){
    // -= Variable -=
    int array[] = {1, 1, 2, 5, 5, 5, 6, 7, 9, 9, 9, 9};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Call function "two_five_nine" with parameter "array" and "arrayLength"
    two_five_nine(array, arrayLength);

    // Exit main
    return 0;
}