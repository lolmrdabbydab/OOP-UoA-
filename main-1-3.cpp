#include <iostream>

// Extern function
extern int num_count(int[], int, int);

int main(){
    // -= Variable -=
    int array[5] = {4, 0, 1, 4, 5};
    int arrayLength = sizeof(array)/sizeof(int);
    int num = 4;

    // -= Main =-
    // Display results
    std::cout << num_count(array, arrayLength, num) << "\n";
    
    // Exit main
    return 0;
}