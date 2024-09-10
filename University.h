#ifndef UNIVERSITY_H
#define UNIVERSITY_H

#include <iostream>
#include <string>
#include <vector>

#include "Course.h"
#include "Gradebook.h"

using namespace std;

class University
{
private:
    string name;
    string location;
    vector<Course*> courseList;
    vector<Gradebook> gradeBook;

public:
    // Constructors
    University(string name, string location, vector<Course*> courseList, vector<Gradebook> gradeBook);
    University();

    // Getters
    string get_name();
    string get_location();
    vector<Course*> get_courseList();
    vector<Gradebook> get_gradeBook();

    // Setters
    void set_name(string name);
    void set_location(string location);
    void set_courseList(vector<Course*> courseList);
    void set_gradeBook(vector<Gradebook> gradeBook);

    // Methods
    void addCourse(int id, string name);

    // Destructors
    ~University();
};

#endif