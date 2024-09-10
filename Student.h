#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
#include <vector>

#include "Person.h"
#include "Grade.h"

using namespace std;

class Student : public Person
{
private:
    int ID;
    vector<Grade> gradeList;


public:
    // Constructors
    Student(string name, int ID);
    Student();

    // Getters
    string get_name();
    int get_ID();
    vector<Grade> get_gradeList();

    // Setters
    void set_name(string name);
    void set_ID(int ID);
    void set_gradeList(vector<Grade> gradeList);

    // Destructors
    ~Student();
};

#endif