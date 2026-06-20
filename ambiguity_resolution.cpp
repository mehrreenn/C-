#include <iostream>
using namespace std;

class base1
{
public:
    void display()
    {
        cout << " Hello! " << endl;
    }
};

class base2
{
public:
    void display()
    {
        cout << " Hello World! " << endl;
    }
};

class derived : public base1, public base2
{
public:
    void display()
    {
    //for calling base 1
    base1::display();

    //for calling base 2
    base2::display();
    }
};
int main()
{
    derived d;
    d.display();
    return 0;
}