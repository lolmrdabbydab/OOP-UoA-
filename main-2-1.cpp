#include <iostream>
#include <string>

extern void print_binary_str(std::string);

int main(){
    // -= Variable =-
    std::string numStr = "100";

    // -= Main =-
    // Call function
    print_binary_str(numStr);
    return 0;
}