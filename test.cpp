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
    Student s2;
    Student* s1Pointer = &s1;

    // -= Main =-
    
    s1.name = "Thai"
    s1.ID = 1919965
    s1.grade = 100
    
    s2.name = "Tommy"
    s2.ID = "191274"
    s2.grade = "90"


    return 0;
}