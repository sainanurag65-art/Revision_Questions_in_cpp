#include <iostream>
#include <string>
using namespace std;

// Base class
class Employee
{
protected:
    string name;
    double basicSalary;

public:
    Employee(string n, double s)
    {
        name = n;
        basicSalary = s;
    }

    virtual void calculateSalary()
    {
        cout << "Salary: " << basicSalary << endl;
    }
};

// Derived class Manager
class Manager : public Employee
{
public:
    Manager(string n, double s) : Employee(n, s) {}

    void calculateSalary() override
    {
        double bonus = basicSalary * 0.20; // 20% bonus
        cout << "Manager Name: " << name << endl;
        cout << "Total Salary: " << basicSalary + bonus << endl;
    }
};

// Derived class Developer
class Developer : public Employee
{
public:
    Developer(string n, double s) : Employee(n, s) {}

    void calculateSalary() override
    {
        double bonus = basicSalary * 0.10; // 10% bonus
        cout << "Developer Name: " << name << endl;
        cout << "Total Salary: " << basicSalary + bonus << endl;
    }
};

int main()
{
    Manager m("Rahul", 50000);
    Developer d("Amit", 40000);

    Employee *emp;

    emp = &m;
    emp->calculateSalary();

    cout << endl;

    emp = &d;
    emp->calculateSalary();

    return 0;
}