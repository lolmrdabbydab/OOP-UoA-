#include <iostream>
#include "Person.h"
using namespace std;

Person* createPersonArray(int n){

    Person* personList = new Person[n];
    
    for (int i = 0; i < n; i++){
        personList[i].name = "John Doe";
        personList[i].age = 0;
    }

    return personList;
}