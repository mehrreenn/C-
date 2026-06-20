//arithmetic operators

// #include<iostream>
// using namespace std;
// int main(){
//     int a=10;
//     int b=7;
//     cout<<(a+b)<<"\n";
//     cout<<(a-b)<<endl;
//     cout<<(a*b)<<endl;
//     cout<<(a/b)<<endl;
//     cout<<(a%b)<<endl;
//     int c=5;
//     c++;
//     cout<<c<<endl;
//     int d=4;
//     ++d;
//     cout<<d<<endl;
//     int e=9;
//     e--;
//     cout<<e<<endl;
//     int f=2;
//     --f;
//     cout<<f<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     float x=6.99;
//     int y=7; //converts integer to float
//     cout<<(x+y)<<"\n";
//     cout<<(x-y)<<endl;
//     cout<<(x*y)<<endl;
//     cout<<(x/y)<<endl;
//     //cout<<(x%y)<<endl; //cannot perform
// }

// #include<iostream>
// using namespace std;
// int main(){
//     float x=10.10;
//     float y=3.3;
//     cout<<(x+y)<<"\n";
//     cout<<(x-y)<<endl;
//     cout<<(x*y)<<endl;
//     cout<<(x/y)<<endl;
//     //cout<<(x%y)<<endl; //cannot perform
// }

// #include<iostream>
// using namespace std;
// int main(){
//     double x=10.10;
//     double y=3.3;
//     cout<<(x+y)<<"\n";
//     cout<<(x-y)<<endl;
//     cout<<(x*y)<<endl;
//     cout<<(x/y)<<endl;
//     //cout<<(x%y)<<endl; //cannot perform
// }


//assignment operator

// #include<iostream>
// using namespace std;
// int main(){
//     int x=2;
//     x+=2;
//     cout<<x<<endl;
//     x-=2;
//     cout<<x<<endl;
//     x*=2;
//     cout<<x<<endl;
//     x/=2;
//     cout<<x<<endl;
//     x%=2;
//     cout<<x<<endl;
//     x&=2; //binary AND
//     cout<<x<<endl;
//     x|=2; //binary OR
//     cout<<x<<endl;
//     x>>=2; //shifts right by 2 0010->0000 (fast divide by 2^n)
//     cout<<x<<endl;
//     x<<=2; //shifts left by 2 (fast multiply by 2^n)
//     cout<<x<<endl;
//     x^=2; //toggle between XOR
//     cout<<x<<endl;
//     return 0;
// }


//comparison operators

// #include<iostream>
// using namespace std;
// int main(){
//     int x=3;
//     int y=6;
//     cout<<(x==y)<<"\n";
//     cout<<(x!=y)<<"\n";
//     cout<<(x>y)<<"\n";
//     cout<<(x<y)<<"\n";
//     cout<<(x>=y)<<"\n";
//     cout<<(x<=y)<<"\n";
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int x=3;
//     float y=6.09;
//     cout<<(x==y)<<"\n";
//     cout<<(x!=y)<<"\n";
//     cout<<(x>y)<<"\n";
//     cout<<(x<y)<<"\n";
//     cout<<(x>=y)<<"\n";
//     cout<<(x<=y)<<"\n";
//     return 0;
// }

//logical operators

// #include<iostream>
// using namespace std;
// int main(){
//     int x=66;
//     float y=76.9;
//     int a=65;
//     float b=65.09;
//     cout<<(x<y&&a>b)<<endl; //returns true if both are true
//     cout<<(x<y||a>b)<<endl; //returns true if one of them is true
//     cout<<(!(x<y||a>b))<<endl; //reverses the result
// }


//operator precedence

// #include<iostream>
// using namespace std;
// int main(){
//     float result1=2+7.9*7*5+7.6; //gives result as per BODMAS
//     int result2=2+7.9*7*5+7.6;
//     float result3=(6+8*6)+6.4*54/24;
//     int result4=(6+8*6)+6.4*54/24;
//     cout<<result1<<endl;
//     cout<<result2<<endl;
//     cout<<result3<<endl;
//     cout<<result4<<endl;
// }


//increment and decrement 

// #include<iostream>
// using namespace std;
// int main(){
//     int a=7;
//     cout<<"before increament="<<a<<endl;
// //  a++; //post increment
// //  ++a; //pre increment
// //   a--; //post decrement
// //   --a; //post decrement
//     cout<<"after increament="<<a<<endl;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int a=7;
    int b;
    cout<<"before increament="<<a<<endl;
    //b=a++; //will print first then increses it by 1
//  b=++a; //will increses it by 1 then prints it
//  b=a--; //will print first then decreses it by 1
//  b=--a; //will decreses it by 1 then prints it
    cout<<"after increament="<<b<<endl;
    return 0;
}


//bitwise operator

/*#include <iostream>
using namespace std;

int main() {
    int a=9;
    int b=1;

    cout<<"a&b: "<<(a&b)<<endl;
    cout<<"a|b: "<<(a|b)<<endl;
    cout<<"a^b: "<<(a^b)<<endl;
    cout<<"a>>b: "<<(a>>b)<<endl;
    cout<<"a<<b: "<<(a<<b)<<endl;
    cout<<"~b: "<<(~b)<<endl;
    return 0;
}*/