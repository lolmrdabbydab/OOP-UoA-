#include <iostream>

// Function
int count_evens(int num){
    // -= Variable -=
    int count = 0;

    // -= Main =-
    // Return 0 if num is less than 1
    if (num < 1){
        return 0;
    }
    
    // Starting at 2, iterate by 2 everytime until "i > num" and increment variable "count" by 1 each time
    for (int i = 2; i <= num; i += 2){
        count++;
    }
    
    // return "count" variable
    return count;
}