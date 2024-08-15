#include <iostream>
#include "Person.h"
using namespace std;

PersonList shallowCopyPersonList(PersonList originalPersonList){
    PersonList personList;
    personList.people = originalPersonList.people;
    personList.numPeople = originalPersonList.numPeople;
    
    return personList;
}

PersonList createPersonList(int n) {
    PersonList personList;

    personList.numPeople = n;
    personList.people = new Person[n];
    
    for (int i = 0; i < n; i++){
        personList.people[i].name = "John Doe";
        personList.people[i].age = 1;
    }
    
    return personList;
}