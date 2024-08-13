#include <iostream>
using namespace std;

extern int secondSmallestSum(int*,int);

int main(){
    // -= Variable =-
    int numList[] = {1, 2, 3, 4};
    int length = sizeof(numList)/sizeof(int);

    // -= Main =-
    cout << "Second Smallest Sum: " << secondSmallestSum(numList, length) << endl;
    
    return 0;
}