#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <string>
#include <vector>

#include "Person.h"

using namespace std;

class Course
{
private:
    string name;
    int ID;
    vector<Person *> personList;

public:
    // Constructors
    Course(string name, int ID);
    Course();

    // Getters
    string get_name();
    int get_ID();
    vector<Person *> get_personList();

    // Setters
    void set_name(string name);
    void set_ID(int ID);
    void set_personList(vector<Person *> personList);

    // Methods
    void addPerson(Person *p);

    // Destructors
    ~Course();
};

#endif