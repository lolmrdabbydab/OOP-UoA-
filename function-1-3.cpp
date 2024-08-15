#include <iostream>
#include "Person.h"
using namespace std;

PersonList deepCopyPersonList(PersonList originalPersonList){
    PersonList personList;

    personList.numPeople = originalPersonList.numPeople;
    personList.people = new Person[personList.numPeople];
    
    for (int i = 0; i < personList.numPeople; i++){
        personList.people[i].name = originalPersonList.people[i].name;
        personList.people[i].age = originalPersonList.people[i].age;
    }
    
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