// main.cpp
#include "Student.h"

int main() {
    Student s1;
    s1.setname("Armeen");
    s1.setage(18);
    s1.setrollno(63);
    s1.setgpa(3.5);
    s1.displayinfo();
    s1.displaygrade();

    Student s2("Fatima", 19, 74, 3.2);
    s2.displayinfo();
    s2.displaygrade();

    Student s3("Rameen", 19);
    s3.displayinfo();
    s3.displaygrade();

    return 0;
}
