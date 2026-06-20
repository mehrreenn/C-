#include <iostream>
using namespace std;

int main() {
    int n, count=0;
    cout<<"n= ";
    cin>>n;
    while(n!=0){
        count++;
        n/=10;
    }
    cout<<"count= "<<count;
    return 0;
}