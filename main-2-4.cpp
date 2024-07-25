#include <iostream>

// Extern function
extern bool is_ascending(int[], int);

int main(){
    // -= Variable -=
    int array[] = {1, 1, 2, 5, 5, 5, 6, 7, 9, 9, 9, 9};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << is_ascending(array, arrayLength) << std::endl;

    // Exit main
    return 0;
}