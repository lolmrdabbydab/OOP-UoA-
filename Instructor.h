#ifndef INSTRUCTOR_H
#define INSTRUCTOR_H

#include <iostream>
#include <string>
#include <vector>

#include "Person.h"
#include "Grade.h"

using namespace std;

class Instructor : public Person
{
public:
    // Constructors
    Instructor(string name);
    Instructor();

    // Getters
    string get_name();
    int get_ID();
    vector<Grade> get_gradeList();

    // Setters
    void set_name(string name);
    void set_ID(int ID);
    void set_gradeList(vector<Grade> gradeList);

    // Destructors
    ~Instructor();
};

#endif