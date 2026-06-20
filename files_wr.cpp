/*#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("file_wr.txt");
    ifstream fin("file_wr.txt");  // fixed filename

    string name;
    int rollNo;
    float marks;

    cout << "Enter your name: ";
    cin>>name;

    cout << "Enter your rollNo: ";
    cin >> rollNo;

    cout << "Enter your marks: ";
    cin >> marks;

    // Writing to file
    fout << "My name is " << name << endl;
    fout << "Your rollNo is " << rollNo << endl;
    fout << "Marks secured " << marks;
    fout.close();

    // Reading from file
    string line1, line2, line3;

    cout << "\nThe content of this file is:\n";

    getline(fin, line1);
    getline(fin, line2);
    getline(fin, line3);

    cout << line1 << endl;
    cout << line2 << endl;
    cout << line3 << endl;

    fin.close();

    return 0;
}*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout;
    fout.open("file_wr.txt");
    ifstream fin;
    fin.open("file_wr.txt");  // fixed filename

    string name;
    int rollNo;
    float marks;

    cout << "Enter your name: ";
    cin>>name;

    cout << "Enter your rollNo: ";
    cin >> rollNo;

    cout << "Enter your marks: ";
    cin >> marks;

    // Writing to file
    fout << "My name is " << name << endl;
    fout << "Your rollNo is " << rollNo << endl;
    fout << "Marks secured " << marks;
    fout.close();

    // Reading from file
    //string line1;

    char line[90];
    cout << "\nThe content of this file is:\n";

    // getline(fin, line1);
    // getline(fin, line2);
    // getline(fin, line3);

    // cout << line1 << endl;
    // cout << line2 << endl;
    // cout << line3 << endl;

    // while(getline(fin,line1)){
    //     cout<<line1<<endl;
    // }

    while(fin.getline(line,90)){
        cout<<line<<endl;
    }

    fin.close();

    return 0;
}