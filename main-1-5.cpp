#include <iostream>

// Extern function
extern int count_evens(int);

int main(){
    // -= Variable -=
    int num = 10;

    // -= Main =-
    // Display results
    std::cout << count_evens(num) << "\n";
    
    // Exit main
    return 0;
}