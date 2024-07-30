#include <iostream>

int binToDec(int binary){
    // -= Variable =-
    int decimal = 0;
    int base = 1;

    // -= Main =-
    while (binary > 0) {
        int lastDigit = binary % 10;
        binary = binary / 10;
        decimal += lastDigit * base;
        base = base * 2;
    }

    return decimal;
}

int rightShift(int binary){
    return binary/10;
}

int leftShift(int binary){
    return binary*10;
}

int main(){
    // -= Variable =-
    int binary = 101101; // 45 (Base 10)

    // -= Main =-
    std::cout << "Initial Decimal: " << binToDec(binary) << std::endl;
    std::cout << "Initial Binary: " << binary << std::endl;
    std::cout << "Right Shifted Binary: " << rightShift(binary) << std::endl;
    std::cout << "Right Shifted Decimal: " << binToDec(rightShift(binary)) << std::endl;
    std::cout << "Left Shifted Binary: " << leftShift(binary) << std::endl;
    std::cout << "Left Shifted Decimal: " << binToDec(leftShift(binary)) << std::endl;

    return 0;
}