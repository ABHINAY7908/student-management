#Wellcome to C++
#include "Student.h"
#include <iostream>

using namespace std;

Student::Student() {
    id = 0;
    name = "";
    marks = 0;
}

Student::Student(int id, string name, float marks) {
    this->id = id;
    this->name = name;
    this->marks = marks;
}

void Student::setData(int id, string name, float marks) {
    this->id = id;
    this->name = name;
    this->marks = marks;
}

void Student::display() const {
    cout << "ID    : " << id << endl;
    cout << "Name  : " << name << endl;
    cout << "Marks : " << marks << endl;
}
