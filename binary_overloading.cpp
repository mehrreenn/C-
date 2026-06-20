#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }
        Number operator + (Number obj) {
        Number temp(0);
        temp.x = x + obj.x;
        return temp;
    }
        void display() {
        cout << "Value: " << x << endl;
    }
};
int main() {
    Number n1(5), n2(3);

    Number n3 = n1 + n2;   // Calls overloaded +
    n3.display();          // Output: Value: 8

    return 0;
}

/*#include <iostream>
using namespace std;
class Complex
{
    float x;
    float y;

public:
    Complex() {}
    Complex(float real, float imag)
    {
        x = real;
        y = imag;
    }
    Complex operator+(Complex);
    void display(void);
};
Complex Complex::operator+(Complex c)
{
    Complex temp;
    temp.x = x + c.x;
    temp.y = y + c.y;
    return (temp);
}
void Complex::display(void)
{
    cout << x << " + i" << y << endl;
}
int main()
{
    Complex c1, c2, c3;

    c1 = Complex(2.34, 1);
    c2 = Complex(1.2, 6.1);

    c3 = c1 + c2;

    cout << "c1= ";
    c1.display();

    cout << "c2 ";
    c2.display();

    cout << "c3 ";
    c3.display();

    return 0;
}*/
