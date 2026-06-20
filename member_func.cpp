#include <iostream>
using namespace std;

template<class T>

class Test{
public:
    T data;

    Test(T a){
        data=a;
    }

    void display();
};

template <class T>

void Test <T> :: display(){
    cout<<"The value is "<<data<<endl;
} 
int main() {
    Test <float> t1(6.57);
    cout<<"value is "<<t1.data<<endl;
    t1.display();
    return 0;
}