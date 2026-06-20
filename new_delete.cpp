//new operator--->operator &keyword both
//here used as operator
//new keyword--->initializing dynamically

//delete keyword---> no guarantee that the values will be available or not 
//the memory is marked as free, but:
//It is not immediately erased
//The old values (10, 20, 30) are still physically sitting there
//Your pointer arr is still pointing to that same location

#include <iostream>
using namespace std;

int main(){
    int a=6;
    int*ptr=&a;
    cout<<"The value of a is "<<*(ptr)<<endl;

    //int*p=new int(60);
    float*p=new float(78.666);
    cout<<"---BEFORE DELETING---\n";
    cout<<"The value at address p is "<<*(p)<<endl;
    delete p;  //deleting single variable
    cout<<"---AFTER DELETING---\n";
    cout<<"The value at address p is "<<*(p)<<endl;

    //contigious memory allocation
    int*arr=new int[3];
    arr[0]=10;
    *(arr+1)=20;
    arr[2]=30;
    cout<<"---BEFORE DELETING---\n";
    cout<<"The value of arr[0] is "<<arr[0]<<endl;
    cout<<"The value of arr[1] is "<<arr[1]<<endl;
    cout<<"The value of arr[2] is "<<arr[2]<<endl;
    //delete[] arr; //deleting block or contigious memory
    cout<<"---AFTER DELETING---\n";
    cout<<"The value of arr[0] is "<<arr[0]<<endl;
    cout<<"The value of arr[1] is "<<arr[1]<<endl;
    cout<<"The value of arr[2] is "<<arr[2]<<endl;
    return 0;
}


