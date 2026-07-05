#include "Student.h"

Person::Person(string n)
{
    name = n;
}

string Person::getName()
{
    return name;
}

Student::Student(string n, int r, float m)
    : Person(n)
{
    rollNo = r;
    marks = m;
}

int Student::getRollNo()
{
    return rollNo;
}

float Student::getMarks()
{
    return marks;
}

char Student::calculateGrade()
{
    if (marks >= 90)
        return 'A';
    else if (marks >= 75)
        return 'B';
    else if (marks >= 60)
        return 'C';
    else if (marks >= 40)
        return 'D';
    else
        return 'F';
}

void Student::display()
{
    cout << "Roll No: " << rollNo
         << "\nName: " << name
         << "\nMarks: " << marks
         << "\nGrade: " << calculateGrade()
         << "\n\n";
}