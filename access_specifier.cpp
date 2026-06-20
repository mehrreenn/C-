//simple


/*#include<iostream>
using namespace std;
class Test{
public:
    string name;
private: 
    int rollNo;

public:
    void rollaccess(int x){
        rollNo=x;
    }
    void display(){
        cout<<"name is : "<<name<<endl;
        cout<<"roll no is : "<<rollNo<<endl;
    }
};
int main(){
    Test obj;
    obj.name="Mehreen";
    obj.rollaccess(5);
    obj.display();
    return 0;
}*/



/*#include<iostream>
using namespace std;
class Test{
public:
    string name;
private: 
    int rollNo;

public:
    void rollaccess(){
        
        cout<<"enter rollno :  ";
        cin>>rollNo;
    }
    void display(){
        cout<<"name is : "<<name<<endl;
        cout<<"roll no is : "<<rollNo<<endl;
    }
};
int main(){
    Test obj;
    obj.name="Mehreen";
    //obj.rollaccess(5);
    obj.rollaccess();
    obj.display();
    return 0;
}*/


//complex

/*#include <iostream>
using namespace std;

class Test
{
public:
    int pub;        // Public member

private:
    int pri;        // Private member

protected:
    int prot;       // Protected member

public:
    void setPri()
    {
        cout << "Enter value for private variable: ";
        cin >> pri;
    }

    void setProt()
    {
        cout << "Enter value for protected variable: ";
        cin >> prot;
    }

    void display()
    {
        cout << "\nPublic value: " << pub << endl;
        cout << "Private value: " << pri << endl;
        cout << "Protected value: " << prot << endl;
    }
};

int main()
{
    Test obj;

    // Input for public variable
    cout << "Enter value for public variable: ";
    cin >> obj.pub;

    // Cannot access private & protected directly
    obj.setPri();      // using function
    obj.setProt();     // using function

    obj.display();

    return 0;
}*/


#include<iostream>
using namespace std;
class Students{
    int roll_no;
protected:
    string name;
public:
    float marks;
    char grades;

public:
    void detailsS1(){
        cout<<"enter roll no of S1: ";
        cin>>roll_no;
        cout<<"enter name of S1: ";
        cin>>name;
    }

public: 
    void detailsS2(){
        cout<<"enter roll no of S2: ";
        cin>>roll_no;
        cout<<"enter name of S2: ";
        cin>>name;
    }

    void detailsS3(){
        cout<<"enter roll no of S3: ";
        cin>>roll_no;
        cout<<"enter name of S3: ";
        cin>>name;
    }
    void display(){
        cout<<"roll_no: "<<roll_no<<endl;
        cout<<"name: "<<name<<endl;
        cout<<"marks: "<<marks<<endl;
        cout<<"grades: "<<grades<<endl;
    }
};

int main(){
    Students S1;
    cout<<"ENTER DETAILS OF S1: "<<endl;
    S1.detailsS1();
    cout<<"enter marks of S1: ";
    cin>>S1.marks;
    cout<<"enter grades of S1: ";
    cin>>S1.grades;
    cout<<"--------"<<endl;
    cout<<"DETAILS OF S1: "<<endl;
    S1.display();
    cout<<"--------"<<endl;

    Students S2;
    cout<<"ENTER DETAILS OF S2: "<<endl;
    S2.detailsS2();
    cout<<"enter marks of S2: ";
    cin>>S2.marks;
    cout<<"enter grades of S2: ";
    cin>>S2.grades;
    cout<<"--------"<<endl;
    cout<<"DETAILS OF S2: "<<endl;
    S2.display();
    cout<<"--------"<<endl;

    Students S3;
    cout<<"ENTER DETAILS OF S3: "<<endl;
    S3.detailsS3();
    cout<<"enter marks of S3: ";
    cin>>S3.marks;
    cout<<"enter grades of S3: ";
    cin>>S3.grades;
    cout<<"--------"<<endl;
    cout<<"DETAILS OF S3: "<<endl;
    S3.display();
    cout<<"--------"<<endl;

    //for display at last

    // cout<<"DETAILS OF S1 :"<<endl;
    // S1.display();
    // cout<<"--------------"<<endl;
    // cout<<"DETAILS OF S2 :"<<endl;
    // S2.display();
    // cout<<"--------------"<<endl;
    // cout<<"DETAILS OF S3 :"<<endl;
    // S3.display();
    // cout<<"--------------"<<endl;

    return 0;
}
