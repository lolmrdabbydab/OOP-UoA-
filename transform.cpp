#include <iostream>
#include <cmath>

int main(){
    // -= Variable =-
    int num = 1;
    int binary = 0;
    int position = 0;

    // -= Main =-
    std::cout << "Enter Number (Base 10): ";
    std::cin >> num;

    while (num > 1){
        int remainder = num % 2;
        num /= 2;
        binary = binary + (remainder * pow(10, position));
        position++;
    }

    binary = binary + (1 * pow(10, position));

    std::cout << "Binary: " << binary << std::endl;

    return 0;
}