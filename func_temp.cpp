//without using templates

//average

/*#include <iostream>
using namespace std;

float funcAverage1(int a, int b){           //creating amny functions
    float avg=(a+b)/2.0;
    return avg;
}

float funcAverage2(int a, float b){
    float avg=(a+b)/2.0;
    return avg;
}
int main() {
    float a,b;
    a=funcAverage1(2,5);
    b=funcAverage2(5,2.4);
    cout<<"The average of these integer numbers is:"<<a<<endl;
    cout<<"The average of these float numbers is:"<<b<<endl;
    
    return 0;
}*/


//using templates

//average

/*#include <iostream>
using namespace std;

template<class T1, class  T2>

float funcAverage(T1 a, T2 b){
    float avg=(a+b)/2.0;
    return avg;
}

int main() {
    float a,b;
    a=funcAverage(2,5);

    cout<<"The average of these integer numbers is:"<<a<<endl;

    return 0;
}*/


//swap

/*#include <iostream>
using namespace std;

template<class T>

void swapp(T &a, T &b){
    T temp=a;
    a=b;
    b=temp;
}
int main() {
    int x=10, y=90;

    cout<<"Before swapping"<<endl;
    cout<<"x= "<<x<<"   and y= "<<y<<endl;

    swapp(x,y);

    cout<<"After swapping"<<endl;
    cout<<"x= "<<x<<"   and y= "<<y<<endl;
    return 0;
}*/

