#include <iostream>
using namespace std;

int main() {
    int n, fact=1;
    cout<<"n= ";
    cin>>n;
    while(n>0){
        fact*=n;
        n--;
    }
    cout<<"factorial= "<<fact;
    return 0;
}