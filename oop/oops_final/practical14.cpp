#include <iostream>
using namespace std;

class Person
{
public:
    string name;

    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;
    }

    void showPerson()
    {
        cout << "Name: " << name << endl;
    }
};

class Employee : public Person
{
public:
    int id;

    void getEmployee()
    {
        cout << "Enter Employee ID: ";
        cin >> id;
    }

    void showEmployee()
    {
        cout << "Employee ID: " << id << endl;
    }
};

class Manager : public Employee
{
public:
    string department;

    void getManager()
    {
        cout << "Enter Department: ";
        cin >> department;
    }

    void showManager()
    {
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Manager m;

    m.getPerson();
    m.getEmployee();
    m.getManager();

    cout << "\nEmployee Details:\n";

    m.showPerson();
    m.showEmployee();
    m.showManager();

    return 0;
}
