#include <iostream>

extern int is_identity(int[10][10]);

int main(){
    // -= Variable =-
    int matrix[10][10] = {0};

    // -= Main =-
    // Make Matrix
    for (int pos = 0; pos < 10; pos++) {
        matrix[pos][pos] = 1;
    }

    std::cout << is_identity(matrix) << std::endl;
    return 0;
}