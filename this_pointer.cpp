// this--->a keyword which is a pointer which repersents that object which invokes member function
// OR
// this--->a keyword which is pointer which points to the object which is being created
// in c++, priority is given local variable
// so here only local variable is only accessed
// this--->can return an object (which invkes member function)

/*#include <iostream>
using namespace std;

class A
{
    int a;

public:
    void setData(int a)
    {
        (*this).a = a;
        // this->a=a;
    }
    void getData()
    {
        cout << "The value of a is " << a << endl;
    }
};
int main()
{
    A a;
    a.setData(5);
    a.getData();
    return 0;
}*/


//return

#include <iostream>
using namespace std;

class A
{
    int a;

public:
    A & setData(int a)
    {
        this->a=a;
        return *this;
    }
    void getData()
    {
        cout << "The value of a is " << a << endl;
    }
};
int main()
{
    A a;
    a.setData(5).getData();  // a.setData()--->gives an object
    return 0;
}