#include <iostream>
#include <string>
#include <vector>

#include "Person.h"
#include "Grade.h"

using namespace std;

// Constructors
Person::Person(string name) : name(name) {}
Person::Person() : Person("No Name") {}

// Getters
vector<Grade> Person::get_gradeList() {}

// Setters
void Person::set_gradeList(vector<Grade> gradeList) {}

// Destructors
Person::~Person() { cout << "Person Deleted" << endl; }