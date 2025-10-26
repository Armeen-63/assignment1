// Student.cpp
#include "Student.h"

// Default constructor
Student::Student() {
    name = "unknown";
    age = 0;
    rollno = 0;
    gpa = 0.0;
}

// Parameterized constructor (4 parameters)
Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollno = r;
    gpa = g;
}

// Parameterized constructor (2 parameters)
Student::Student(string n, int a) {
    name = n;
    age = a;
    rollno = 72;
    gpa = 3.75;
}

// Setters
void Student::setname(string n) { name = n; }
void Student::setage(int a) { age = a; }
void Student::setrollno(int r) { rollno = r; }
void Student::setgpa(float g) { gpa = g; }

// Getters
string Student::getname() { return name; }
int Student::getage() { return age; }
int Student::getrollno() { return rollno; }
float Student::getgpa() { return gpa; }

// Display info
void Student::displayinfo() {
    cout << "Name of student: " << name << endl;
    cout << "Age of student: " << age << endl;
    cout << "Roll number of student: " << rollno << endl;
    cout << "GPA of student: " << gpa << endl;
}

// Display grade
void Student::displaygrade() {
    cout << "Grade: ";
    if (gpa >= 3.5) cout << "A" << endl;
    else if (gpa >= 3.0) cout << "B" << endl;
    else if (gpa >= 2.5) cout << "B-" << endl;
    else if (gpa >= 2.0) cout << "C" << endl;
    else cout << "F" << endl;
}

// Destructor
Student::~Student() {
    cout << "Deleted" << endl;
}
