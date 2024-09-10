#include <iostream>
#include <string>
#include <vector>

#include "Course.h"

// Constructors
Course::Course(string name, int ID) : name(name), ID(ID) {}
Course::Course() {}

// Getters
string Course::get_name() { return name; }
int Course::get_ID() { return ID; }
vector<Person *> Course::get_personList() { return personList; }

// Setters
void Course::set_name(string name) { this->name = name; }
void Course::set_ID(int ID) { this->ID = ID; }
void Course::set_personList(vector<Person *> personList) { this->personList = personList; }

// Methods
void Course::addPerson(Person *p)
{
    personList.push_back(p);
}

// Destructors
Course::~Course()
{
    for (int i = 0; i < personList.size(); i++)
    {
        delete personList[i];
    }
    cout << "personList Deleted" << endl;
}