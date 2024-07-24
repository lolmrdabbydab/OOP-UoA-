#include <iostream>

// Extern function
extern int sum_two_arrays(int[], int[], int);

int main(){
    // -= Variable -=
    int array[5] = {1, 2, 3, 4, 5};
    int array2[5] = {1, 1, 1, 1, 1};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << sum_two_arrays(array, array2, arrayLength) << "\n";
    
    // Exit main
    return 0;
}