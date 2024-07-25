#include <iostream>
#include <algorithm>

// Extern function
extern int median_array(int[], int);

int main(){
    // -= Variable -=
    int array[3] = {3, 0, 1};
    int arrayLength = sizeof(array)/sizeof(int);

    // -= Main =-
    // Display results
    std::cout << median_array(array, arrayLength) << "\n";
    
    // Exit main
    return 0;
}