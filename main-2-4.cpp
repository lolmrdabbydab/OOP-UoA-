#include <iostream>

extern int sum_min_max(int[], int);
extern int array_min(int[], int);
extern int array_max(int[], int);

int main(){
    // -= Variable =-
    int numList[5] = {1, 2, 3, 4, 50};
    int size = sizeof(numList)/sizeof(int);

    // -= Main =-
    std::cout << sum_min_max(numList, size) << std::endl;
    return 0;
}