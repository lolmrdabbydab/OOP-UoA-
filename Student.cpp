#include <iostream>
#include <string>
#include <vector>

#include "Person.h"
#include "Student.h"
#include "Grade.h"

using namespace std;

// Constructors
Student::Student(string name, int ID) : Person(name), ID(ID) {}
Student::Student() : Student("No Name", 0) {}

// Getters
string Student::get_name() { return name; }
int Student::get_ID() { return ID; }
vector<Grade> Student::get_gradeList() { return gradeList; }

// Setters
void Student::set_name(string name) { this->name = name; }
void Student::set_ID(int ID) { this->ID = ID; }
void Student::set_gradeList(vector<Grade> gradeList) { this->gradeList = gradeList; }

// Destructors
Student::~Student() { cout << "Student Deleted" << endl; }