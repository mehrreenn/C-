// #include<iostream>
// using namespace std;
// int main(){
//     int a=20;
//     int b=89;
//     int c=99;
//     if(a>b){
//         if(a>c){
//             cout<<a<<" is greater"<<endl;
//         }
//         else{
//             cout<<c<<" is greater"<<endl;
//         }
//     }
//     else{
//         if(b>c){
//             cout<<b<<" is greater"<<endl;
//         }
//         else{
//             cout<<c<<" is greater"<<endl;
//         }
//      }
//     return 0;
// }

//using input

#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    int c;
    cout<<"enter the value of a: ";
    cin>>a;
    cout<<"enter the value of b: ";
    cin>>b;
    cout<<"enter the value of c: ";
    cin>>c;
    if(a>b){
        if(a>c){
            cout<<a<<" is greater"<<endl;
        }
        else{
            cout<<c<<" is greater"<<endl;
        }
    }
    else{
        if(b>c){
            cout<<b<<" is greater"<<endl;
        }
        else{
            cout<<c<<" is greater"<<endl;
        }
     }
    return 0;
}