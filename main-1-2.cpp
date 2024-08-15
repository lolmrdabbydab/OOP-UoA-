#include <iostream>
#include "Person.h"
using namespace std;

extern PersonList createPersonList(int);

int main(){
    // -= Variable =-
    int n = 5;
    PersonList personList;

    // -= Main =-
    personList = createPersonList(n);

    // cout << "numPeople: " << personList.numPeople << endl;

    // for (int i = 0; i < n; i++){
    //     cout << "Person No." << i + 1 << ": name = " << personList.people[i].name << " | age = " << personList.people[i].age << endl;
    // }

    delete[] personList.people;
    
    return 0;
}