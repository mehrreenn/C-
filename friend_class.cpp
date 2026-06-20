// //MAXIMUN USING FRIEND FUNCTION:
/*#include <iostream>
using namespace std;
class ABC; //forward declaration..like a box named ABC will exist later
class XYZ //box XYZ ,this box has secret number x
{
    int x;
public:
    void setvalue()
    {
        cout<<"Enter x: ";
        cin>>x;
    }
    friend void max(XYZ,ABC);//friend function declaration
};
class ABC
{
    int a;
public:
    void setvalue()
    {
        cout<<"Enter a: ";
        cin>>a;

    }
    friend void max(XYZ,ABC);
};

//definition of friend function
void max(XYZ m,ABC n)
{
    if (m.x>=n.a)
    cout<<"Max is: "<<m.x;
    else
    cout<<"Max is: "<<n.a;
}
int main()
{
    ABC abc; //abc--->object of ABC
    XYZ xyz; //xyz--->object of XYZ
    abc.setvalue();
    xyz.setvalue();

    max(xyz,abc);

    return 0;
}*/







//SUM OF COMPLEX NUMBERS

/*#include <iostream>
using namespace std;
class complex
{
    float x; //data members
    float y;
public:
    void input(float real,float imag)
    {
        x=real;
        y=imag;
    }

//complex--->return type and (complex complex)--->objects
friend complex sum(complex,complex); 

void show(complex); //member function
//comple3x here---> object of complex class
};
complex sum(complex c1,complex c2)
{
    complex c3;
    c3.x=c1.x+c2.x;
    c3.y=c1.y+c2.y;
    return(c3);
}
//complex:: tells compiler to show function that belongs to this class
void complex::show(complex c) //complex::--->class & (complex c)---> parameter
{
    cout<<c.x<<" +i"<<c.y<<endl;
}
int main()
{
    complex A,B,C;
    A.input(3.1,5.65);
    B.input(2.75,1.2);

    C=sum(A,B);
    cout<<"A= ";
    A.show(A);

    cout<<"B= ";
    B.show(B);


    cout<<"C= ";
    C.show(C);

    return 0;
}*/


//same program using input from user(user same function)

/*#include <iostream>
using namespace std;
class complex
{
    float real; //data members
    float imag;
public:
    void input()
    {
        cout<<"enter real part of complex number: ";
        cin>>real;
        cout<<"enter imaginary part of complex number: ";
        cin>>imag;
    }

//complex--->return type and (complex complex)--->objects
friend complex sum(complex,complex); 

void show(complex); //member function
//comple3x here---> object of complex class
};
complex sum(complex c1,complex c2)
{
    complex c3;
    c3.real=c1.real+c2.real;
    c3.imag=c1.imag+c2.imag;
    return(c3);
}
//complex:: tells compiler to show function that belongs to this class
void complex::show(complex c) //complex::--->class & (complex c)---> parameter
{
    cout<<c.real<<" +i"<<c.imag<<endl;
}
int main()
{
    complex A,B,C;
    A.input();
    B.input();

    C=sum(A,B);
    cout<<"A= ";
    A.show(A);

    cout<<"B= ";
    B.show(B);


    cout<<"C= ";
    C.show(C);

    return 0;
}*/


//same program using input from user(different same function)

#include <iostream>
using namespace std;
class Complex
{
    float real; //data members
    float imag;
public:
    void input1()
    {
        cout<<"enter real part of complex number1: ";
        cin>>real;
        cout<<"enter imaginary part of complex number1: ";
        cin>>imag;
    }

    void input2()
    {
        cout<<"enter real part of complex number2: ";
        cin>>real;
        cout<<"enter imaginary part of complex number2: ";
        cin>>imag;
    }

//complex--->return type and (complex complex)--->objects
friend Complex sum(Complex,Complex); 

void show(Complex); //member function
//comple3x here---> object of complex class
};
Complex sum(Complex c1,Complex c2)
{
    Complex c3;
    c3.real=c1.real+c2.real;
    c3.imag=c1.imag+c2.imag;
    return(c3);
}
//complex:: tells compiler to show function that belongs to this class
void Complex::show(Complex c) //complex::--->class & (complex c)---> parameter
{
    cout<<c.real<<" +i"<<c.imag<<endl;
}
int main()
{
    Complex A,B,C;
    A.input1();
    B.input2();

    C=sum(A,B);
    cout<<"A= ";
    A.show(A);

    cout<<"B= ";
    B.show(B);


    cout<<"C= ";
    C.show(C);

    return 0;
}

