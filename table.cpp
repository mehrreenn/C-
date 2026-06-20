#include <iostream>
using namespace std;

int main() {
    int n, limit;
    cout<<"enter number: ";
    cin>>n;
    cout<<"limit= ";
    cin>>limit;
    for(int i=1;i<=limit;i++){
        cout<<n<<" * "<<i<<" = "<<(n*i)<<endl;
    }
    return 0;
}