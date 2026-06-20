#include <iostream>
using namespace std;

int main() {
    int n,count=0;
    cout<<"n= ";
    cin>>n;
    if(n<=1){
        cout<<"np";
    }
    else{
        for(int i=1;i<=n;i++){
            if(n%i==0){
                count++;  
            }
        }
        if (count==2){
            cout<<"p";
        }
        else{
            cout<<"np";
        }
    }
    return 0;
}