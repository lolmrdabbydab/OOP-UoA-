#include <iostream>
#include "workshop.h"

using namespace std;

int main(){
    // -= Q2 =-
    double num = 5.0;
    double* numPtr = &num;

    cout << "num: " << num << endl;
    changeValue(numPtr);
    cout << "num (after change): " << num << endl;

    delete numPtr;

    /* Can you explain how passing a pointer to a function can be used to modify the original variable value? */
        // Passing the pointer (stores variable num's address) into the function means, we can access the variable through its address inside the function and any modification made in the function will affect the actual variable
    /* What would happen if we passed the double directly to the function rather than a pointer? */
        // There would be an error as the passed datatype doesn't match with the expected parameter datatype

    // -= Q3 =-
    double numList[] = {1, 2, 3, 4 , 5};
    int length = sizeof(numList)/sizeof(double);

    printArray(numList, length);

    /* How do you pass an array to a function in C++ and why is it done this way? */
        // You pass its pointer/address because an array is just a sequence of data stored in memory without real connections
    /* What does the size argument represent and why is it necessary? */
        // It represents the length of the array and is necessary to determine the amount of loop necessary to go through the array

    // -= Q4 =-
    // double numList[] = {1, 2, 3 , 4, 6, 5};
    // int length = sizeof(numList)/sizeof(double);

    cout << "Max: " << arrayMax(numList, length) << endl;

    /* Why does the function need to return a double, and not a pointer? */
        // Because we're returning a value and double is a value. Returning a pointer is unnecessarily complicated for this task.

    // -= Q5 =-

    /* Why do we need to return a pointer from the dynamicArray function? */
        // As the dynamicArray is stored in heap, the only way to access it is through its address and passing a pointer allows us to store this address

    // -= Q6 =-

    /* What is the purpose of the delete[] keyword and why is it important to use it? */
        // delete[] deallocate memory of unused array that is stored in heap which will take up memory space when left unallocated.
    
    /* What might happen if you forget to deallocate the dynamic array? */
        // As unused memory are occupied by them it's faster to fill up the heap memory and lead to program crash/memory overflow.

    // -= Q7 =-
    int size = 10;
    double M = 5;
    double* numList2;

    numList2 = dynamicArray(size, M);
    printArray(numList2, size);

    delete[] numList2;

    /* Can you explain what happens when you initialize the array elements with the value M in the dynamicArray function? */
        // When the array is declared, it's allocated enough memory in the heap to store "length" elements. Then a for loop is run to access every element of the array and set it to value M;

    /* What might be a practical application of initializing an array with a specific value? */
        // To not have the array be filled with trash value and actual expected value to check for correct initialisation.

    // -= Q8 =-
    // int length = 10;
    // double num = 2;
    // double* numList3;

    // numList = dynamicArray(length, num);
    // printArray(numList3, length);
    // cout << "Max: " << arrayMax(numList3, length) << endl;

    // delete[] numList3;

    /* What is the sequence of events when you call dynamicArray, printArray, and arrayMax in this part? */
        // dynamicArray creates and return an array of size "length" filled with "num" - printArray prints the array - arrayMax find and return the max value of the array which is then printed and numList is deallocated.

    /* What would happen if we deallocated the dynamic array before calling arrayMax or printArray? */
        // Anything could happen, an error could occur because the memory does not have anything allocated to it or it could run with the correct or trash value that fills the memory

    return 0;
}