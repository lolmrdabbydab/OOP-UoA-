#include <iostream>
#include <string>
#include <vector>

#include "University.h"
#include "Course.h"

using namespace std;

// Constructors
University::University(string name, string location, vector<Course*> courseList, vector<Gradebook> gradeBook) : name(name), location(location), courseList(courseList), gradeBook(gradeBook) {}
University::University() {}

// Getters
string University::get_name() { return name; }
string University::get_location() { return location; }
vector<Course *> University::get_courseList() { return courseList; }
vector<Gradebook> University::get_gradeBook() { return gradeBook; }

// Setters
void University::set_name(string name) { this->name = name; }
void University::set_location(string location) { this->location = location; }
void University::set_courseList(vector<Course *> courseList) { this->courseList = courseList; }
void University::set_gradeBook(vector<Gradebook> gradeBook) { this->gradeBook = gradeBook; }

// Methods
void University::addCourse(int id, string name)
{
    courseList.push_back(new Course(name, id));
}

// Destructors
University::~University()
{
    for (int i = 0; i < courseList.size(); i++)
    {
        delete courseList[i];
    }
    cout << "CourseList Deleted" << endl;
}