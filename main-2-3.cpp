#include <iostream>

extern int sum_if_palindrome(int[], int);
extern bool is_palindrome(int[], int);
extern int sum_array_elements(int[], int);

int main(){
    // -= Variable =-
    int numList[2] = {1};
    int size = sizeof(numList)/sizeof(int);

    // -= Main =-
    std::cout << sum_if_palindrome(numList, size) << std::endl;
    return 0;
}