#include <iostream>

// Extern function
extern int max_element(int[], int);

int main(){
    // -= Variable -=
    int array[5] = {1, 2, 3, 1000, 4};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << max_element(array, arrayLength) << "\n";
    
    // Exit main
    return 0;
}