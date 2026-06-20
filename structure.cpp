//unnamed structures

// #include<iostream>
// using namespace std;
// int main(){
//     struct{
//         string name;
//         int rollno;
//         float marks;
//     }std1,std2;

//     std1.name="mehreen";
//     std1.rollno=240605;
//     std1.marks=99.9;

//     std2.name="maliha";
//     std2.rollno=240608;
//     std2.marks=99.9;

//     cout<<std1.name<<endl;
//     cout<<std2.rollno<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     struct{
//         string name;
//         int rollno;
//         float marks;
//     }std1,std2;

//     cout<<"enter name of std1: ";
//     cin>>std1.name;
//     cout<<"enter rollno of std1: ";
//     cin>>std1.rollno;
//     cout<<"enter marks of std1: ";
//     cin>>std1.marks;

//     cout<<"enter name of std2: ";
//     cin>>std2.name;
//     cout<<"enter rollno of std2: ";
//     cin>>std2.rollno;
//     cout<<"enter marks of std2: ";
//     cin>>std2.marks;

//     cout<<std1.name<<endl;
//     cout<<std2.rollno<<endl;
//     return 0;
// }


//named structures

// #include<iostream>
// using namespace std;
// struct Students{
//     string name;
//     int rollno;
//     float marks;
//     };
    
//     int main(){
//     Students std1;
//     std1.name="mehreen";
//     std1.rollno=240605;
//     std1.marks=99.9;

//     Students std2;
//     std2.name="maliha";
//     std2.rollno=240608;
//     std2.marks=99.9;

//     cout<<std1.name<<" "<<std1.rollno<<endl;
//     cout<<std2.name<<" "<<std2.rollno<<endl;
//     return 0;
// }

#include<iostream>
using namespace std;
struct car{
    string model;
    int brand;
    int year;;
    };
    int main(){

    car car1;
    cout<<"DETAILS OF CAR2"<<endl;
    cout<<"enter model of car: ";
    cin>>car1.model;
    cout<<"enter brand of car: ";
    cin>>car1.brand;
    cout<<"enter year of car: ";
    cin>>car1.year;
    cout<<"---------------"<<endl;

    car car2;
    cout<<"DETAILS OF CAR2"<<endl;
    cout<<"enter model of car: ";
    cin>>car2.model;
    cout<<"enter brand of car: ";
    cin>>car2.brand;
    cout<<"enter year of car: ";
    cin>>car2.year;
    cout<<"---------------"<<endl;

    car car3;
    cout<<"DETAILS OF CAR3"<<endl;
    cout<<"enter model of car: ";
    cin>>car3.model;
    cout<<"enter brand of car: ";
    cin>>car3.brand;
    cout<<"enter year of car: ";
    cin>>car3.year;
    cout<<"---------------"<<endl;

    cout<<car1.model<<" "<<car1.year<<" "<<car1.brand<<endl;
    cout<<car2.model<<" "<<car2.year<<" "<<car2.brand<<endl;
    cout<<car3.model<<" "<<car3.year<<" "<<car3.brand<<endl;
    return 0;
}

