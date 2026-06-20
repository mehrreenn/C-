//DEFAULT CONSTRUCTOR
/*#include <iostream>
using namespace std;
class demo
{
    public:
    demo() //constructor it has no parameters so deafult constructor
    {
        cout<<"Default constructor called ";
    }
};
int main()
{
    //constructor can be called by 2 types

    //type 1
    demo obj1;//calling using object--->default constructor is called as soon as object of class is created
    cout<<endl; 

    //type 2
    demo(); //calling directly,anonymous object
    return 0;
}*/






//INITIALISATION OF DATA MEMBERS USING DEFAULT CONSTRUCTOR

/*#include <iostream>
using namespace std;

class Student {
    int marks;
public:
    Student() {   // Default constructor
        //marks = 500;
        cout<<"enter marks: ";
        cin>>marks;
        cout << "Marks initialized to " << marks << endl;
    }
};

int main() {
    cout<<"details of S1: "<<endl;
    Student s1; //automatically calls as object is created
    cout<<"details of S1: "<<endl;
    Student s2; //same
    return 0;
}*/




//PARAMETERIZED CONSTRUCTOR

/*#include <iostream>
using namespace std;
class demo
{
    int a,b;
    public:
        demo(int x,int y)
        {
            a=x;
            b=y;
        }
    void show()
    {
        cout<<"Sum is:"<<a+b;
    }
};
int main()
{
demo obj(4,5);
obj.show();
return 0;
}*/


//METHODS OF CALLING A CONNSTRUCTOR

/*#include <iostream>
using namespace std;
class integer
{
    int n,m;
public:
    integer(int,int);  //constructor declaration

    void display(void)
    {
        cout<<"m="<<m<<endl;
        cout<<"n="<<n<<endl;
    }
};
integer::integer(int x,int y) //constructor definition
{
    m=x;
    n=y;
}
int main()
{
    integer int1(0,100); //constructor called implicitly
    integer int2=integer(25,75);//constructor called explicitly

    cout<<"OBJECT1:"<<endl;
    int1.display();
    cout<<"OBJECT3:"<<endl;
    int2.display();

    return 0;
}*/


//MULTIPLE CONSTRUCTORS IN A CLASS:

/*#include <iostream>
using namespace std;
class complex
{
    float x,y;
public:
    complex(){}
    complex (float a){x=y=a;}
    complex (float real,float imag){x=real;y=imag;}

    friend complex sum(complex,complex);
    friend void show(complex);
};
complex sum(complex c1,complex c2)
{
    complex c3;
    c3.x=c1.x+c2.x;
    c3.y=c1.y+c2.y;
    return(c3);
}
void show (complex c)
{
    cout<<c.x<<" +j"<<c.y<<endl;
}
int main()
{
    complex A(2.7,3.5);
    complex B(1.6);
    complex C;

    C=sum(A,B);
    cout<<"A= ";
    show(A);

    cout<<"B= ";
    show(B);

    cout<<"C= ";
    show(C);

    return 0;
}*/


//copy constructors

#include<iostream>
using namespace std;
class code{
    int id;
public: 
    code(){
        cout<<"constructor is called ";
    }
    code(int a){
        id=a;
    }
    code(code&x){
        id=x.id;
    }
    void display(void){
        cout<<id;
    }
};
int main(){
    code A(1000);
    code B(A);
    code C=A;

    code D;
    D=A;

    cout<<"ID OF A: ";
    A.display();
    cout<<endl;

    cout<<"ID OF B: ";
    B.display();
    cout<<endl;

    cout<<"ID OF C: ";
    C.display();
    cout<<endl;

    cout<<"ID OF D: ";
    D.display();
    cout<<endl;
    
    return 0;
}