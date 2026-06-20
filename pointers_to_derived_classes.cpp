//we can easily point a base class pointer to derived class
//but when we call display with its help, then display function of base class will be called.
//called late binding.
//This is because object is of derived class but pointer is of base class.

#include <iostream>
using namespace std;
class Base{
public:
    int var_base;
    void display(){
        cout<<"Displaying base class variable "<<var_base<<endl;
    }
};
class Derived:public Base{
public:
    int var_derived;
    void display(){
        cout<<"Displaying base class variable "<<var_base<<endl;
        cout<<"Displaying derived class variable "<<var_derived<<endl;
    }
};
int main() {
    Base * base_pointer;
    Base obj_base;
    Derived obj_derived;

    base_pointer=&obj_derived;  

    base_pointer->var_base=34;   //base display
    base_pointer->display();

    //base_pointer->var_derived=139; //error

    base_pointer->var_base=3400;
    base_pointer->display();   //base display


    Derived*derived_pointer=&obj_derived;

    derived_pointer->var_derived=3400;
    derived_pointer->display();   //derived display

    derived_pointer->var_base=9976;
    derived_pointer->display();  //derived display
    return 0;
}