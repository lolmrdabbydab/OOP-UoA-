#include <iostream>

// Extern function
extern bool is_fanarray(int[], int);

int main(){
    // -= Variable -=
    int array[5] = {1, 2, 1, 2, 1};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << is_fanarray(array, arrayLength) << "\n";
    
    // Exit main
    return 0;
}