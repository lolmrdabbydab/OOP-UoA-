#include <iostream>
#include <string>
#include <vector>

#include "Person.h"
#include "Instructor.h"
#include "Grade.h"

using namespace std;

// Constructors
Instructor::Instructor(string name) : Person(name) {}
Instructor::Instructor() : Instructor("No Name") {}

// Getters
string Instructor::get_name() { return name; }
int Instructor::get_ID() {}
vector<Grade> Instructor::get_gradeList() {}

// Setters
void Instructor::set_name(string name) { this->name = name; }
void Instructor::set_ID(int ID) {}
void Instructor::set_gradeList(vector<Grade> gradeList) {}

// Destructors
Instructor::~Instructor() { cout << "Instructor Deleted" << endl; }