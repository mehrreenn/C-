#include<iostream>
using namespace std;

int count=0;

class alpha{
public:
    alpha(){
    count++;
    cout<<"\nNo. of objects created: "<<count;
    }

    ~alpha(){
        cout<<"\nNo. of objects destructed: "<<count;
        count--;
    }
};
int main(){
    cout<<"\nENTER MAIN: \n";
    alpha A1,A2,A3,A4;
    {
        cout<<"\n\nEnter block1: "<<endl;
        alpha A5;
    }
    {
        cout<<"\n\nEnter block2: "<<endl;
        alpha A6;
    }

    cout<<"\n\nRE-ENTER MAIN: \n";

    return 0;
}



//