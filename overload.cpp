// #include <iostream>
// using namespace std;

// int add(int a, int b){
//     return a + b;
// }

// float add(float a, float b){
//     return a + b;
// }

// float add(float a, int b){
//     return a + b;
// }

// float add(int a,float b){
//     return a + b;
// }
//doesnot compile as parameters are same
 /*int add(float a, int b){
     return a + b;
 }
//doesnot compile as parameters are same
 int add(int a,float b){
     return a + b;
 }*/

// int add(int a, int b, int c){
//     return a + b + c;
// }
// int main()
// {
//     cout << "Addition of 2 integers: " << add(10, 20) << endl;
//     cout << "Addition of 2 floats: " << add(5.5f, 2.3f) << endl;
//     cout << "Addition of 2 floats: " << add(5.5f,2) << endl;
//     cout << "Addition of 2 floats: " << add(5, 2.5f) << endl;
//     cout << "Addition of 3 integers: " << add(1, 2, 3) << endl;
//     return 0;
// }


//using void function

/*#include <iostream>
using namespace std;

void add(int a, int b) {
    cout << "Sum (void function): " << a + b << endl;
}
//doesnot compile 
/*int add(int a, int b) {
    cout << "Sum (int function): " << a + b << endl;
}*/

/*int add(int a, int b, int c) {
    return a + b + c;
}

void add(float a, float b) {
    cout << "Sum of floats: " << a + b << endl;
}

int add(int a, float b) {
    return a + b;
}

int main() {
    add(10, 20);  

    cout << "Sum of 3 integers: " << add(1, 2, 3) << endl;

    add(2.5f, 3.5f);  

    cout << "Sum of int and float: " << add(5, 2.5f) << endl;

    return 0;
}*/


#include <iostream>
using namespace std;

float ca(int r){
    return 3.14*r*r;
}
int ca(int l, int b){
    return l*b;
}
int ca(int base, float alt){
    return 0.5*base*alt;
}
int main() {
    int rad, len, bre, b;
    float alti;
    
    cout<<"Enter radius: ";
    cin>>rad;
    cout<<"Area of circle"<<ca(rad)<<endl;

    cout<<"Enter length: ";
    cin>>len;
    cout<<"Enter breadth: ";
    cin>>bre;
    cout<<"Area of rec"<<ca(len, bre)<<endl;

    cout<<"Enter base: ";
    cin>>b;
    cout<<"Enter altitude: ";
    cin>>alti;
    cout<<"Area of tri"<<ca(b,alti)<<endl;

    return 0;
}