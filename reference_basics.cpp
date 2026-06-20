//PROGRAM 1

#include<iostream>
using namespace std;

int main()
{
    int a = 5;          // normal variable
    int &ref = a;       // reference variable

    cout << "Value of a: " << a << endl;
    cout << "Value of ref: " << ref << endl;

    ref = 20;           // changing reference value

    cout << "After changing ref:" << endl;
    cout << "Value of a: " << a << endl;
    cout << "Value of ref: " << ref << endl;

    return 0;
}


//PROGRAM 2

// #include<iostream>
// using namespace std;

// int main()
// {
//     int a = 10;      // original variable
//     int &b = a;      // b is reference to a

//     cout << a << endl;
//     cout << b << endl;

//     b = 20;          // changing b

//     cout << a << endl;   // a also changes
//}