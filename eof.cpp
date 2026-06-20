#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream out;
    out.open("file_eof.txt");

    string name;
    int rollno;
    float marks;

    cout << "Enter name: ";
    cin >> name;
    out << "Your name is "<<name<<endl;

    cout << "enter rollno: ";
    cin >> rollno;
    out << "Your rollno is "<<rollno<<endl;

    cout << "Enter marks: ";
    cin >> marks;
    out << "Your marks are "<<marks<<endl;

    out.close();


    ifstream in;
    in.open("file_eof.txt");
    string st;

    // while(in.eof()==0){
    //     getline(in,st);
    //     cout<<st<<endl;
    // }

    while(getline(in,st)){
        cout<<st<<endl;
    }
    return 0;
}