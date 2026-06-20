//templates with multiple parameters.
//template< class T1, class T2, class T3,....>          (separated by commas)

#include <iostream>
using namespace std;

template< class T1, class T2>   //assuming two classes are T1 and T2
class myClass{
public:
    T1 data1;
    T2 data2;

    myClass(T1 a, T2 b){
        data1= a;
        data2= b;
    }

    void display(){
        cout<<this->data1<<endl<<this->data2;
    }
};
int main() {
    // myClass <int, char> obj(1,'c'); //can add custom data types and specifies *T1 is of int* datatype and *T2 is of char* datatype
    myClass <int, float> obj(1,0.009);
    obj.display();

    return 0;
}