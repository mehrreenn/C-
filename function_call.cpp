//call by value

/*#include<iostream>
using namespace std;
void add(int a, int b){
    a=a+b;
    b=a-b;
}
int main(){
    int x=1;
    int y=2;
    add(x,y);
    cout<<x<<"\t"<<y;
    return 0;
}*/


//call by reference

/*#include<iostream>
using namespace std;
void add(int &x, int &y){
    x=x+y;
    x=x-y;
}
int main(){
    int a=4;
    int b=7;
    add(a,b);
    cout<<a<<"\t"<<b;
    return 0;
}*/


//call by address

// #include<iostream>
// using namespace std;
// void add(int *x, int *y){
//     *x=*x+*y;
//     *x=*x-*y;
// }
// int main(){
//     int x=6,y=9;
//     add(&x,&y);
//     cout<<x<<"\t"<<y;
//     return 0;
// }

#include<iostream>
using namespace std;
int add(int *x, int *y){
    return *x+*y;
}
int main(){
    int result;
    int x=6,y=9;
    result=add(&x,&y);
    
    cout<<"sum= "<<result;
    return 0;
}