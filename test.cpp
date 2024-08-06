#include <iostream>
#include <string>

using namespace std;

struct Student{
    string name;
    int ID;
    int grade;
};

int main(){
    // -= Variable =-
    
    Student s1;
    Student* s1Pointer = &s1;

    // -= Main =-
    
    s1Pointer->name = "Thai";
    s1Pointer->ID = 1919965;
    s1Pointer->grade = 100;

    cout << "Name: " << s1.name << " | ID: " << s1.ID << " | Grade: " << s1.grade << endl;


    return 0;
}