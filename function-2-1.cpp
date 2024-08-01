#include <iostream>
#include <cmath>
#include <string>

void print_binary_str(std::string numStr){
    // -= Variable =-
    int num = std::stoi(numStr);
    int binary = 0;
    int position = 0;

    // -= Main =-
    while (num > 1){
        int remainder = num % 2;
        num /= 2;
        binary = binary + (remainder * pow(10, position));
        position++;
    }

    binary = binary + (1 * pow(10, position));

    std::cout << binary << std::endl;

    return;
}