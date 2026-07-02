#include <iostream>
#include "Student.h"

using namespace std;

int main() {
    Student s1;
    int id;
    string name;
    float marks;

    cout << "Enter Student ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Student Marks: ";
    cin >> marks;

    s1.setData(id, name, marks);

    cout << "\nStudent Details\n";
    cout << "---------------\n";
    s1.display();

    return 0;
}
