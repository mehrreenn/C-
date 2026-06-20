//friend--->This line grants special access to the function mean()
//So even though a and b are private, mean() can access them.
//friend type classf(classm);

#include<iostream>
using namespace std;
class sample{
    int a;
    int b;
public:
    void setvalue(){
        cout<<"enter value of a: ";
        cin>>a;
        cout<<"enter value of b: ";
        cin>>b;
    }
    friend float mean(sample s);  //s ---> object of sample class
};
float mean(sample s){
        return float(s.a+s.b)/2.0;
    }

    int main(){
        sample X;
        X.setvalue();
        cout<<"Mean value= "<<mean(X)<<"\n";

        return 0;
    }
