//pointer to structure

/*#include<iostream>
using namespace std;
struct Distance{
    int feet;
    float inches;
};
int main(){
    Distance d;
    Distance *ptr=&d;
    cout<<"enter feet: ";
    cin>>(*ptr).feet;
    cout<<"enter inches: ";
    cin>>(*ptr).inches;
    cout<<"information: "<<endl;
    cout<<"distance:"<<"\t"<<(*ptr).feet<<"feet"<<"\t"<<(*ptr).inches<<"inches"; 
    return 0;
}*/


//using arrow operator

// using namespace std;
// struct Distance{
//     int feet;
//     float inches;
// };
// int main(){
//     Distance d;
//     Distance *ptr=&d;
//     cout<<"enter feet: ";
//     cin>>ptr->feet;
//     cout<<"enter inches: ";
//     cin>>ptr->inches;
//     cout<<"information: "<<endl;
//     cout<<"distance:"<<"\t"<<ptr->feet<<"feet"<<"\t"<<ptr->inches<<"inches"; //arrow operator
//     return 0;
// }


#include <iostream>
using namespace std;

struct Student{
    string name;
    int rollno;
    float marks;
};

int main() {
    Student S1;
    Student*p=&S1;
    cout<<"enter name: ";
    cin>>(*p).name;
    cout<<"enter roll no: ";
    cin>>p->rollno;
    cout<<"enter marks: ";
    cin>>(*p).marks;

    cout<<"name: "<<p->name<<"\t"<<"rollno: "<<p->rollno<<"\t"<<"marks: "<<p->marks;
    return 0;
}