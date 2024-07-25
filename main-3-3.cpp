#include <iostream>
#include <algorithm>

// Extern function
extern double weighted_average(int[], int);

int main(){
    // -= Variable -=
    int array[6] = {1, 2, 1, 4, 1, 3};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << weighted_average(array, arrayLength) << "\n";
    
    // Exit main
    return 0;
}