#include <iostream>
#include <string>
#include <vector>

#include "Grade.h"

using namespace std;

// Constructors
Grade::Grade(string assignment, int value, int studentID, int courseID) : assignment(assignment), value(value), studentID(studentID), courseID(courseID) {}
Grade::Grade() : Grade("NaN Assignment", 0, 0, 0) {}

// Getters
string Grade::get_assignment() { return assignment; }
int Grade::get_value() { return value; }
int Grade::get_studentID() { return studentID; }
int Grade::get_courseID() { return courseID; }

// Setters
void Grade::set_assignment(string assignment) { this->assignment = assignment; }
void Grade::set_value(int value) { this->value = value; }
void Grade::set_studentID() { this->studentID = studentID; }
void Grade::set_courseID() { this->courseID = courseID; }

// Destructors
Grade::~Grade() { cout << "Grade Deleted" << endl; }