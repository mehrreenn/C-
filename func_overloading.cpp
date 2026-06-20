#include <iostream>
using namespace std;

void func(int a){
    cout<<"I am normal function "<<a<<endl;
}

template <class T>

void func(T a){
    cout<<"I am 1st templatized function "<<a<<endl;
}

template <class T>

void func1(T a){
    cout<<"I am 2nd templatized function "<<a<<endl;
}

int main() {
    func(5);    //Exact match takes the highest priority

    func1(8);
    return 0;
}