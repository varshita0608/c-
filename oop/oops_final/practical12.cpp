#include <iostream>
using namespace std;

class Complex
{
    int real, img;

public:
    void input()
    {
        cout << "Enter real and imaginary part: ";
        cin >> real >> img;
    }

    void display()
    {
        cout << real << " + " << img << "i" << endl;
    }


    void operator-()
    {
        real = -real;
        img = -img;
    }


    Complex operator+(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.img = img + c.img;
        return temp;
    }
};

int main()
{
    Complex c1, c2, c3;

    cout << "Enter first complex number:\n";
    c1.input();

    cout << "Enter second complex number:\n";
    c2.input();

    cout << "\nFirst complex number: ";
    c1.display();

    cout << "Second complex number: ";
    c2.display();


    c3 = c1 + c2;

    cout << "\nAddition: ";
    c3.display();


    -c1;

    cout << "After unary minus: ";
    c1.display();

    return 0;
}
