#include <iostream>

// Extern function
extern double array_mean(int[], int);

int main(){
    // -= Variable -=
    int array[5] = {1, 2, 3, 4, 5};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << array_mean(array, arrayLength) << "\n";
    
    // Exit main
    return 0;
}