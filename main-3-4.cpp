#include <iostream>

// Extern function
extern void print_pass_fail(char);

int main(){
    // -= Variable -=
    char grade = 'A';

    // -= Main =-
    print_pass_fail(grade);
    
    // Exit main
    return 0;
}