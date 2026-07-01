#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    int marks1, marks2, marks3;
    int total;
    float percentage;
    char grade;

public:
    // Default Constructor
    Student()
    {
        name = "";
        rollNo = 0;
        marks1 = marks2 = marks3 = 0;
        total = 0;
        percentage = 0;
        grade = 'F';
    }

    // Function to input details
    void input()
    {
        cout << "Enter Student Name: ";
        getline(cin, name);

        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Marks of Subject 1: ";
        cin >> marks1;

        cout << "Enter Marks of Subject 2: ";
        cin >> marks2;

        cout << "Enter Marks of Subject 3: ";
        cin >> marks3;
    }

    // Function to calculate total
    void calculateTotal()
    {
        total = marks1 + marks2 + marks3;
    }

    // Function to calculate percentage
    void calculatePercentage()
    {
        percentage = total / 3.0;
    }

    // Function to calculate grade
    void calculateGrade()
    {
        if (percentage >= 90)
            grade = 'A';
        else if (percentage >= 75)
            grade = 'B';
        else if (percentage >= 50)
            grade = 'C';
        else
            grade = 'F';
    }

    // Function to display result
    void display()
    {
        cout << "\n========== STUDENT RESULT ==========\n";
        cout << "Student Name : " << name << endl;
        cout << "Roll Number  : " << rollNo << endl;
        cout << "Marks        : " << marks1 << ", "
             << marks2 << ", " << marks3 << endl;
        cout << "Total Marks  : " << total << "/300" << endl;
        cout << "Percentage   : " << percentage << "%" << endl;

        if (grade == 'F')
            cout << "Result       : Fail" << endl;
        else
            cout << "Grade        : " << grade << endl;
    }
};

int main()
{
    Student s;

    s.input();
    s.calculateTotal();
    s.calculatePercentage();
    s.calculateGrade();
    s.display();

    return 0;
}