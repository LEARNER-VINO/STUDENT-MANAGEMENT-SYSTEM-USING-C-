#include <iostream>
#include <vector>
#include <fstream>
#include "Student.h"

using namespace std;

vector<Student> students;

void saveToFile()
{
    ofstream file("data/students.txt");

    for (auto &s : students)
    {
        file << s.getRollNo() << " "
             << s.getName() << " "
             << s.getMarks() << endl;
    }

    file.close();
}

void loadFromFile()
{
    ifstream file("data/students.txt");

    int roll;
    string name;
    float marks;

    while (file >> roll >> name >> marks)
    {
        students.push_back(Student(name, roll, marks));
    }

    file.close();
}

void addStudent()
{
    string name;
    int roll;
    float marks;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Roll No: ";
    cin >> roll;

    cout << "Enter Marks: ";
    cin >> marks;

    students.push_back(Student(name, roll, marks));
}

void viewStudents()
{
    for (auto &s : students)
    {
        s.display();
    }
}

int main()
{
    loadFromFile();

    int choice;

    do
    {
        cout << "\n1.Add Student";
        cout << "\n2.View Students";
        cout << "\n3.Save";
        cout << "\n4.Exit";
        cout << "\nChoice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            viewStudents();
            break;

        case 3:
            saveToFile();
            cout << "Saved!\n";
            break;

        case 4:
            saveToFile();
            break;
        }

    } while (choice != 4);

    return 0;
}