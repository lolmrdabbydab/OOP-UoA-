#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
#include <vector>

#include "Grade.h"

using namespace std;

class Person
{
protected:
    string name;

public:
    // Constructors
    Person(string name);
    Person();

    // Getters
    virtual string get_name() = 0;
    virtual int get_ID() = 0;
    virtual vector<Grade> get_gradeList() = 0;

    // Setters
    virtual void set_name(string name) = 0;
    virtual void set_ID(int ID) = 0;
    virtual void set_gradeList(vector<Grade> gradeList);;

    // Destructors
    virtual ~Person();
};

#endif