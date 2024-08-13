#include <iostream>
using namespace std;

int* readNumbers(){
    // -= Variable =-
    int* numList = new int[10]();

    // -= Main =-
    for (int i = 0; i < 10; i++){
        cin >> numList[i];
    }
    
    return numList;
}

int secondSmallestSum(int* numList,int length){
    // -= Variable =-
    int size = length*(length + 1)/2;
    int sumNumList[size];
    int i = 0;

    // -= Main =-
    for (int start = 0; start < length; start++){
        int sum = 0;
        sum += numList[start];

        sumNumList[i] = sum;
        i++;
        
        for (int end = start + 1; end < length; end++){
            sum += numList[end];
            sumNumList[i] = sum;
            i++;
        }
    }

    // Sort sumNumList
    for (int i = 0; i < 2; i++){
        for (int j = i + 1; j < size; j++){
            if (sumNumList[j] < sumNumList[i]){
                int temp = sumNumList[i];
                sumNumList[i] = sumNumList[j];
                sumNumList[j] = temp;
            }
        }
    }

    return sumNumList[1];
}