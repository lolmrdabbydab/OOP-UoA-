#include <iostream>

// Extern function
extern bool is_descending(int[], int);

int main(){
    // -= Variable -=
    int array[] = {10, 9, 9, 8, 1};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << is_descending(array, arrayLength) << std::endl;

    // Exit main
    return 0;
}