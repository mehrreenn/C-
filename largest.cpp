#include <iostream>
using namespace std;

int main() {
    int n, max=0, digit;
    cout<<"n= ";
    cin>>n;
    while(n!=0){
        digit=n%10;
        if(max<digit){
            max=digit;
        }
        n=n/10;
    }
    cout<<"max= "<<max;
    return 0;
}