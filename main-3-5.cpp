#include <iostream>

// Extern function
extern double sum_even(double[], int);

int main(){
    // -= Variable -=
    double array[7] = {1, 2, 3, 4, 5, 6, 7};
    int arrayLength = sizeof(array)/sizeof(double);

    // -= Main =-
    // Display results
    std::cout << sum_even(array, arrayLength) << std::endl;
    
    // Exit main
    return 0;
}