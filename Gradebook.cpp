#include <iostream>
#include <string>
#include <vector>

#include "Gradebook.h"
#include "Grade.h"

using namespace std;

// Constructors
Gradebook::Gradebook(vector<Grade *> gradeList) : gradeList(gradeList) {}
Gradebook::Gradebook() {}

// Getters
vector<Grade *> Gradebook::get_gradeList() { return gradeList; }
int Gradebook::get_size() { return gradeList.size(); }

// Setters
void Gradebook::set_gradeList(vector<Grade *> gradeList) { this->gradeList = gradeList; }

// Methods
void Gradebook::addGrade(int studentID, int courseID, string assignment, int value)
{
    gradeList.push_back(new Grade(assignment, value, studentID, courseID));
}

// Destructors
Gradebook::~Gradebook()
{
    for (int i = 0; i < gradeList.size(); i++)
    {
        delete gradeList[i];
    }
    cout << "gradeList Deleted" << endl;
}