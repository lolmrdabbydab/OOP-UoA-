#ifndef GRADEBOOK_H
#define GRADEBOOK_H

#include <iostream>
#include <string>
#include <vector>

#include "Grade.h"

using namespace std;

class Gradebook
{
private:
    vector<Grade*> gradeList;

public:
    // Constructors
    Gradebook(vector<Grade*> gradeList);
    Gradebook();

    // Getters
    vector<Grade*> get_gradeList();
    int get_size();

    // Setters
    void set_gradeList(vector<Grade*> gradeList);

    // Methods
    void addGrade(int studentID, int courseID, string assignment, int value);

    // Destructors
    ~Gradebook();
};

#endif