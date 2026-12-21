#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area()
    {
        cout << "Area of shape" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        cout << "Area of Rectangle = " << 10 * 5 << endl;
    }
};

class Circle : public Shape
{
public:
    void area()
    {
        cout << "Area of Circle = " << 3.14 * 5 * 5 << endl;
    }
};

int main()
{
    Shape *ptr;

    Rectangle r;
    Circle c;

    ptr = &r;
    ptr->area();

    ptr = &c;
    ptr->area();

    return 0;
}
