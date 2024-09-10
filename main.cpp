#include <iostream>
#include <string>

#include "University.h"
#include "Course.h"
#include "Grade.h"
#include "Gradebook.h"
#include "Person.h"
#include "Instructor.h"
#include "Student.h"

using namespace std;

int main()
{
    University UOA;
    vector<Grade> gradeList({Grade("HW", 100, 1919965, 1000), Grade("Individual Project", 100, 1919965, 1000), Grade("Exam", 97, 1919965, 1000)});

    UOA.addCourse(1000, "Stats Prac 1");
    UOA.get_courseList()[0]->addPerson(new Student("Thai", 1919965));
    UOA.get_courseList()[0]->get_personList()[0]->set_gradeList(gradeList);
    
    return 0;
}
