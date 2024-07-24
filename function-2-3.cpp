#include <iostream>

// Function
void two_five_nine(int array[], int arrayLength){
    // -= Variable =-
    int twoCount = 0, fiveCount = 0, nineCount = 0;
    
    // -= Main =-
    // Iterate through "array" "arrayLength" times
    for (int i = 0; i < arrayLength; i++){
        // If any number in "array" is 2, 5 or 9, increment varible twoCount, fiveCount and nineCount respectively
        switch (array[i]) {
            case 2:
                twoCount++;
                break;
            case 5:
                fiveCount++;
                break;
            case 9:
                nineCount++;
                break;

        }
    }

    // Display results
    std::cout << "2:" << twoCount << ";5:" << fiveCount << ";9:" << nineCount << ";" << std::endl;
    
    // return nothing
    return;
}