/*#include <iostream>
using namespace std;

int main() {
    int n, sum=0, digit;
    cout<<"n= ";
    cin>>n;
    while(n!=0){
        digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    cout<<"sum= "<<sum;
    return 0;
}*/


//sum of even digits

#include <iostream>
using namespace std;

int main() {
    int n, sum=0, digit;
    cout<<"n= ";
    cin>>n;
    while(n!=0){
        digit=n%10;
        if(n%2==0){
        sum=sum+digit;}
        n=n/10;
    }
    cout<<"sum= "<<sum;
    return 0;
}