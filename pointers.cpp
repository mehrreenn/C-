//pointers

// #include<iostream>
// using namespace std;
// int main(){
//     int var=99;
//     int *ptr=&var;
//     cout<<"before changing value, var value is: "<<var<<endl;
//     *ptr=67;
//     cout<<"ptr value is: "<<ptr<<endl; //prints address of var
//     cout<<"ptr value is: "<<*ptr<<endl; //value of var
//     cout<<"after changing value, var value is: "<<var<<endl;
//     return 0;
// }

//array as pointer

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={10,56,89,100,23};
//     int *ptr;
//     ptr=arr;
//     cout<<"elements of pointers:";
//     cout<<ptr[0]<<" "<<ptr[1]<<" "<<ptr[2]<<" "<<ptr[3]<<" "<<ptr[4];
// }

//void pointer--stores address of any data type but it doesnot know the type of data it is pointing to

/*#include <iostream>
using namespace std;

void increase(void* data, int ptrsize)
{
    if (ptrsize == sizeof(char))
    {
        char* ptrchar = (char*)data;   // typecasting
        (*ptrchar)++;                  // increase value
        cout << "*data points to a char\n";
    }

    else if (ptrsize == sizeof(int))
    {
        int* ptrint = (int*)data;      // typecasting
        (*ptrint)++;                   // increase value
        cout << "*data points to an int\n";
    }
}

int main()
{
    char c = 'x';
    int i = 10;

    increase(&c, sizeof(c));
    cout << "The new value of c is: " << c << "\n";

    increase(&i, sizeof(i));
    cout << "The new value of i is: " << i << "\n";

    return 0;
}*/


/*#include <iostream>
using namespace std;

int main() {
    int x;
    float y;
    cout<<"enter x: ";
    cin>>x;
    cout<<"enter y: ";
    cin>>y;
    void*ptr;
    ptr=&x;
    cout<<"x= "<<*(int*)ptr<<endl;  //treat ptr as int then access the value stored at that address
    ptr=&y;
    cout<<"y= "<<*(float*)ptr<<endl;
    return 0;
}*/

//null pointer
// #include<iostream>
// using namespace std;
// int main(){
//     int *ptr1=0;
//     int *ptr2=NULL;
//     cout<<ptr1<<endl<<ptr2;
//     return 0;
// }

//difference between null pointer and zero 

// #include<iostream>
// using namespace std;
// int main(){
//     int *ptr=NULL;
//     int num=0;
//     cout<<"value of ptr(null pointer): "<<ptr<<endl;
//     cout<<"value of num (integer zero): "<<num<<endl;
//     if(ptr==NULL){
//         cout<<"ptr is NULL pointer"<<endl;
//     }
//     return 0;
// }

//pointer arithmetic

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[5] = {10, 20, 30, 40, 50};   // array of integers

//     int *ptr;        // pointer declaration
//     ptr = arr;       // pointer stores address of first element of array

//     cout << "Value at ptr: " << *ptr << endl;      // prints 10

//     ptr++;           // move pointer to next element

//     cout << "Value after ptr++: " << *ptr << endl; // prints 20

//     ptr = ptr + 2;   // move pointer 2 positions ahead

//     cout << "Value after ptr + 2: " << *ptr << endl; // prints 40

//     ptr--;           // move pointer one step back

//     cout << "Value after ptr--: " << *ptr << endl; // prints 30

//     return 0;
// }


//arithmetic operations

/*#include <iostream>
using namespace std;

int main() {
    int a, b, *ptr1, *ptr2;
    cout<<"enter a and b: ";
    cin>>a>>b;
    ptr1=&a;
    ptr2=&b;
    cout<<"add= "<<(*ptr1+*ptr2)<<endl;
    cout<<"sub= "<<(*ptr1-*ptr2)<<endl;
    cout<<"mul= "<<(*ptr1 * *ptr2)<<endl;
    if(*ptr2!=0){
    cout<<"div= "<<(*ptr1 / *ptr2)<<endl;}
    else{
        cout<<"np";
    }
    return 0;
}*/

//pointer to pointer

// #include<iostream>
// using namespace std;
// int main(){
//     int var=99;
//     int *ptr=&var;
//     int **ptr2=&ptr;
//     cout<<"var value is: "<<var<<endl;
//     *ptr=66;
//     cout<<"var value after changing ptr value: "<<var<<endl;
//     **ptr2=67;
//     cout<<"var value after changing ptr2 value: "<<var<<endl;
//     return 0;
// }

//complex program

// #include<iostream>
// using namespace std;
// int main(){
//     int var=6;
//     int*ptr;
//     ptr=&var;
//     int**ptr2=&ptr;
//     cout<<"before changing values"<<endl;
//     cout<<"value of ptr (address of var): "<<ptr<<endl; //address of var
//     cout<<"value of var: "<<*ptr<<endl; //prints value of var
//     cout<<"value of ptr2 (address of ptr): "<<ptr2<<endl; //prints address of ptr
//     cout<<"value of ptr (value of var): "<<**ptr2<<endl; //prints value of var
//     cout<<"value of var: "<<var<<endl; //value of var
//     cout<<"after changing values:"<<endl;
//     var=10;
//     cout<<"var: "<<var<<endl; 
//     *ptr=69;
//     cout<<"ptr: "<<*ptr<<endl;
//     **ptr2=65;
//     cout<<"ptr2: "<<**ptr2<<endl;
//     cout<<"after all this, the value of var is: "<<var<<endl;
//     return 0;
// }


//swapping

/*#include <iostream>
using namespace std;
void swap(int*a, int*b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main() {
    int x,y;
    cout<<"enter values: ";
    cin>>x>>y;
    cout<<"\n---BEFORE SWAPPING: \n";
    cout<<"x= "<<x<<endl;
    cout<<"y= "<<y<<endl;

    swap(&x,&y);

    cout<<"\n---AFTER SWAPPING: \n";
    cout<<"x= "<<x;
    cout<<"y= "<<y;
    return 0;
}*/


// #include <iostream>
// using namespace std;
//  void swap(int*a, int*b){
//     *a=*a+*b;
//     *b=*a-*b;
//     *a=*a-*b;
//  }
// int main() {
//     int x=9, y=7;
//     swap(&x,&y);
//     cout<<x<<"\t"<<y;
//     return 0;
// }

#include <iostream>
using namespace std;
int add(int a, int b){
    return (a+b);
 }
int main() {
    int x=9, y=7;
    cout<<"add: "<<add(x,y);
    
    return 0;
}