//tamplates with default parameters

#include <iostream>
using namespace std;

template< class T1=int, class T2=float, class T3=char>   //assuming two classes are T1 and T2
class myClass{
public:
    T1 data1;
    T2 data2;
    T3 data3;

    myClass(T1 a, T2 b, T3 c){
        data1= a;
        data2= b;
        data3= c;
    }

    void display(){
        cout<<"The value of data1 is "<<data1<<endl<<"The value of data2 is "<<data2<<endl<<"The value of data3 is "<<data3<<endl;
    }
};
int main() {
    cout<<"\n---obj1---\n";
    myClass <> obj1(5,8.9,'b');
    obj1.display();

    cout<<"\n---obj2---\n";
    myClass <float, char, char> obj2(5.8,'b','c');
    obj2.display();

    return 0;
}