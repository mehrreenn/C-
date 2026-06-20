#include <iostream>
using namespace std;

int main() {
    int n, original, rem;
    int s=0;
    cout<<"enter 3 digit no: ";
    cin>>n;
    original=n;
    while(n!=0){
        rem=n%10;
        s+=rem*rem*rem;
        n/=10;
    }
    if(original==s){
        cout<<"A";
    }
    else{
        cout<<"NA";
    }
    return 0;
}