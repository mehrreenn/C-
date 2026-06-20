/*#include <iostream>
using namespace std;

int main() {
    int limit, sum=0;
    cout<<"limit= ";
    cin>>limit;
    for(int i=2;i<=limit;i+=2){
            sum=sum+i;
    }

    cout<<"sum= "<<sum;
    return 0;
}*/

#include <iostream>
using namespace std;

int main() {
    int limit, sum=0;
    cout<<"limit= ";
    cin>>limit;
    for(int i=1;i<=limit;i++){
        if(i%2==0){
            sum=sum+i;}
    }

    cout<<"sum= "<<sum;
    return 0;
}



// #include <iostream>
// using namespace std;

// int main() {
//     int i, limit;
//     cout<<"limit";
//     cin>>limit;
//     for(i=0;i<=limit;i++){
//         if(i%2==0){
//             cout<<i<<"\n";
//         }
//     }
//     return 0;
// }