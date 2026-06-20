#include <iostream>
using namespace std;

int main() {
    int n, rev=0, digit, temp;
    cout<<"n= ";
    cin>>n;
    temp=n;
    while(n!=0){
        digit=n%10;
        rev=rev*10+digit;
        n/=10;
    }
    if(temp==rev){
        cout<<"p";
    }
    else{
        cout<<"np";
    }
    return 0;
}