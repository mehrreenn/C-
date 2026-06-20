#include <iostream>
using namespace std;

class Complex{
    int real,imag;
    public:
    void getData(){
        cout<<"The real part is "<<real<<endl;
        cout<<"The imaginary part is "<<imag<<endl;
    }
    void setData(int r, int i){
        real=r;
        imag=i;
    }
};
int main() {
    // Complex c1;
    // Complex *ptr=&c1; //or
    Complex *ptr=new Complex;
    
    (*ptr).setData(1,54); //precedence of . is greater than *
    ptr->getData(); //dereference the object ptr points to


    return 0;
}

//for array

/*#include <iostream>
using namespace std;

class Complex{
    int real,imag;
    public:
    void getData(){
        cout<<"The real part is "<<real<<endl;
        cout<<"The imaginary part is "<<imag<<endl;
    }
    void setData(int r, int i){
        real=r;
        imag=i;
    }
};
int main() {
    Complex *ptr1=new Complex[4];
    
    (*ptr1).setData(1,54); //precedence of . is greater than *
    ptr1->getData(); //dereference the object ptr points to

     
    return 0;
}*/