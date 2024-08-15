#include <iostream>
#include "Person.h"
using namespace std;

extern Person* createPersonArray(int);

int main(){
    // -= Variable =-
    int n = 5;
    Person* personList;

    // -= Main =-
    personList = createPersonArray(n);

    // for (int i = 0; i < n; i++){
    //     cout << "Person No." << i + 1 << ": name = " << personList[i].name << " | age = " << personList[i].age << endl;
    // }

    delete[] personList;
    
    return 0;
}