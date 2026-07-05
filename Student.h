#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;

class Person
{
protected:
    string name;

public:
    Person(string n);
    string getName();
};

class Student : public Person
{
private:
    int rollNo;
    float marks;

public:
    Student(string n, int r, float m);

    int getRollNo();
    float getMarks();

    char calculateGrade();

    void display();
};

#endif