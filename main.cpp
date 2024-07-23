#include <iostream>

// The `extern` keyword tells the compiler that the count function exists,
// but will be implemented somewhere else
extern int count(int[], int);

int main() {
    int array[5] = {4, 5, 6, 7, 8};
    std::cout << "-= Test Case 1 =-\n\n" << "The number is: " << count(array, 5) << "\n\n";

    int array2[5] = {1, 1, 1, 1, 1};
    std::cout << "-= Test Case 2 =-\n\n" << "The number is: " << count(array2, 5) << "\n\n";

    int array3[5] = {0, 2, 4, 6, 8};
    std::cout << "-= Test Case 3 =-\n\n" << "The number is: " << count(array3, 5) << "\n\n";
    return 0;
}