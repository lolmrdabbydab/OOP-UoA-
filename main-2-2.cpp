#include <iostream>

extern int binary_to_int(int[], int);

int main(){
    // -= Variable =-
    int binary[5] = {1, 1, 0, 0, 1};
    int size = sizeof(binary)/sizeof(int);

    // -= Main =-
    std::cout << binary_to_int(binary, size) << std::endl;
    return 0;
}