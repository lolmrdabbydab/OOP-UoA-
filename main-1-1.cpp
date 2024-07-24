#include <iostream>

extern int array_sum(int[], int);

int main(){
    // -= Variable -=
    int array[5] = {1, 2, 3, 4, 5};

    // -= Main =-
    std::cout << array_sum(array, 5) << "\n";
    return 0;
}