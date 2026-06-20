//car class 

//#include <iostream>   
// using namespace std;  
// class Car
// {
// public:          
//     string brand; //member attributes
//     int year;
//     void display()
//     {
//         cout << "Brand: " << brand << endl;
//         cout << "Year: " << year << endl;
//     }
// };

// int main()
// {
//     Car c1;
//     c1.brand = "Suzuki";
//     c1.year = 2020;
//     c1.display();
//     return 0;  
// }


//student class

// #include<iostream>
// using namespace std;
// class Students{
// //private:  //default
//     int roll_no;
// protected:
//     string name;
// public:
//     float marks;
//     char grades;
//     void display(){
//         cout<<"roll_no: "<<roll_no<<endl;
//         cout<<"name: "<<name<<endl;
//         cout<<"marks: "<<marks<<endl;
//         cout<<"grades: "<<grades<<endl;
//     }
// };
// int main(){
//     Students S1;
//     cout<<"ENTER DETAILS OF S1: "<<endl;
//     cout<<"enter roll no of S1: ";
//     cin>>S1.roll_no;
//     cout<<"enter name of S1: ";
//     cin>>S1.name;
//     cout<<"enter marks of S1: ";
//     cin>>S1.marks;
//     cout<<"enter grades of S1: ";
//     cin>>S1.grades;
//     cout<<"--------"<<endl;
//     cout<<"DETAILS OF S1: "<<endl;
//     S1.display();
//     cout<<"--------"<<endl;

//     Students S2;
//     cout<<"ENTER DETAILS OF S2: "<<endl;
//     cout<<"enter roll no of S2: ";
//     cin>>S2.roll_no;
//     cout<<"enter name of S2: ";
//     cin>>S2.name;
//     cout<<"enter marks of S2: ";
//     cin>>S2.marks;
//     cout<<"enter grades of S2: ";
//     cin>>S2.grades;
//     cout<<"--------"<<endl;
//     cout<<"DETAILS OF S2: "<<endl;
//     S1.display();
//     cout<<"--------"<<endl;

//     Students S3;
//     cout<<"ENTER DETAILS OF S3: "<<endl;
//     cout<<"enter roll no of S3: ";
//     cin>>S3.roll_no; //cannot access as roll no is private
//     cout<<"enter name of S3: ";
//     cin>>S3.name; //cannot access as name is private
//     cout<<"enter marks of S3: ";
//     cin>>S3.marks;
//     cout<<"enter grades of S3: ";
//     cin>>S3.grades;
//     cout<<"--------"<<endl;
//     cout<<"DETAILS OF S3: "<<endl;
//     S1.display();
//     cout<<"--------"<<endl;
//     return 0;
// }


#include <iostream>
using namespace std;

class car{
    string model;
    public:
    int year;

    void set(){
        cout<<"Enter model and year: ";
        cin>>model>>year;
    }

    void get();
};
inline void car::get()
{
    cout<<"model: "<<model<<" and year: "<<year<<endl;
}
int main() {
    car c1;
    c1.set();
    c1.get();

    car c2;
    c2.set();
    c2.get();

    car c3;
    c3.set();
    c3.get();
    return 0;
}
