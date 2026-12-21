#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void start() = 0;
};

class Car : public Vehicle
{
public:
    void start()
    {
        cout << "Car starts with a key" << endl;
    }
};

class Bike : public Vehicle
{
public:
    void start()
    {
        cout << "Bike starts with a button" << endl;
    }
};

int main()
{
    Car c;
    Bike b;

    c.start();
    b.start();

    return 0;
}
