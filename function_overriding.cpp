#include<iostream>
using namespace std;

// Base class
class Base {
public:
    void show() {
        cout << "Base class function" << endl;
    }
};

// Derived class
class Derived : public Base {
public:
    void show() {   // Function overriding (actually function hiding here)
        cout << "Derived class function" << endl;
    }
};

int main() {
    Base b;        // Base class object
    Derived d;     // Derived class object

    b.show();      // calls Base class function
    d.show();      // calls Derived class function

    return 0;
}