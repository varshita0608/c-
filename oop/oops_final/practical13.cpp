#include <iostream>
using namespace std;

class Number
{
    int x;

public:


    Number(int a)
    {
        x = a;
    }


    operator int()
    {
        return x;
    }

    void display()
    {
        cout << "Value of x = " << x << endl;
    }
};

int main()
{
    int a = 10;


    Number n = a;

    cout << "Basic type to class type:" << endl;
    n.display();


    int b = n;

    cout << "Class type to basic type:" << endl;
    cout << "Value of b = " << b << endl;

    return 0;
}
