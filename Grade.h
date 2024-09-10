#ifndef GRADE_H
#define GRADE_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;
class Grade
{
private:
    string assignment;
    int value;
    int studentID;
    int courseID;

public:
    // Constructors
    Grade(string assignment, int value, int studentID, int courseID);
    Grade();

    // Getters
    string get_assignment();
    int get_value();
    int get_studentID();
    int get_courseID();

    // Setters
    void set_assignment(string assignment);
    void set_value(int value);
    void set_studentID();
    void set_courseID();

    // Destructors
    ~Grade();
};

#endif