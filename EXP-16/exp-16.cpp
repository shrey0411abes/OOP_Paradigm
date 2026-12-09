
// Experiment 16: Virtual Functions and Runtime (Dynamic) Polymorphism

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Employee
{
protected:
    string name;
    double basic;

public:
    Employee(string n, double b) : name(n), basic(b) {}

    virtual double calculateSalary() const
    {
        return basic;
    }

    virtual void display() const
    {
        cout << "  " << name << " (Employee)  Salary = Rs."
             << calculateSalary() << '\n';
    }

    virtual ~Employee() {}
};

// Derived Class 1
class Developer : public Employee
{
    int overtimeHours;

public:
    Developer(string n, double b, int ot)
        : Employee(n, b), overtimeHours(ot) {}

    double calculateSalary() const override
    {
        return basic + overtimeHours * 500;
    }

    void display() const override
    {
        cout << "  " << name << " (Developer)  Basic " << basic
             << " + OT " << overtimeHours << "h = Rs."
             << calculateSalary() << '\n';
    }
};

// Derived Class 2
class SalesExecutive : public Employee
{
    double sales;

public:
    SalesExecutive(string n, double b, double s)
        : Employee(n, b), sales(s) {}

    double calculateSalary() const override
    {
        return basic + sales * 0.05;
    }

    void display() const override
    {
        cout << "  " << name << " (Sales)  Basic " << basic
             << " + 5% of " << sales << " = Rs."
             << calculateSalary() << '\n';
    }
};

int main()
{
    cout << "--- ONE BASE POINTER, THREE DIFFERENT BEHAVIOURS ---\n";

    Employee e("Ravi", 40000);
    Developer d("Nisha", 55000, 12);
    SalesExecutive s("Amit", 30000, 250000);

    Employee *p;

    p = &e;
    p->display();

    p = &d;
    p->display();  // Calls Developer::display()

    p = &s;
    p->display();  // Calls SalesExecutive::display()

    cout << "\n--- POLYMORPHIC COLLECTION ---\n";

    vector<Employee*> staff = { &e, &d, &s };

    for (Employee* emp : staff)
    {
        emp->display();
    }

    cout << "\n--- SALARY SUMMARY ---\n";

    for (Employee* emp : staff)
    {
        cout << emp->calculateSalary() << '\n';
    }

    return 0;
}
