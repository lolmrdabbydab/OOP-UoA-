#ifndef GUARD
#define GUARD

#include <iostream>
#include <string>

using namespace std;
struct Person {
    string name;
    int age;
};

struct PersonList {
    Person* people;
    int numPeople;
};

#endif