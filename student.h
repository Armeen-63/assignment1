
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;
    int rollno;
    float gpa;

public:
    
    Student();
    Student(string n, int a, int r, float g);
    Student(string n, int a);

    
    void setname(string n);
    void setage(int a);
    void setrollno(int r);
    void setgpa(float g);

    
    string getname();
    int getage();
    int getrollno();
    float getgpa();

    
    void displayinfo();
    void displaygrade();

    
    ~Student();
};

