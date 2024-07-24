#include <iostream>

// Extern function
extern int min_element(int[], int);

int main(){
    // -= Variable -=
    int array[5] = {5, 4, 3, 1, 2};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << min_element(array, arrayLength) << "\n";
    
    // Exit main
    return 0;
}