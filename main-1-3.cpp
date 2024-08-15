#include <iostream>
#include "Person.h"
using namespace std;

extern PersonList createPersonList(int);
extern PersonList deepCopyPersonList(PersonList);

int main(){
    // -= Variable =-
    int n = 5;
    PersonList originalPersonList, personList;

    // -= Main =-
    originalPersonList = createPersonList(n);
    personList = deepCopyPersonList(originalPersonList);

    // cout << "originalPersonList.person: " << originalPersonList.people << endl;
    // cout << "personList.person: " << personList.people << endl;

    // cout << "numPeople: " << personList.numPeople << endl;

    // for (int i = 0; i < n; i++){
    //     cout << "Person No." << i + 1 << ": name = " << personList.people[i].name << " | age = " << personList.people[i].age << endl;
    // }

    delete[] originalPersonList.people;
    delete[] personList.people;
    
    return 0;
}