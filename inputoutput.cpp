#include <iostream>
using namespace std;
int main() {
  string name;
  int rollNo;
  string sem;
  int batch;
  cout << "ENTER YOUR NAME: "; 
  cin >> name; 
  cout<<"ENTER YOUR ROLLNO: ";
  cin >> rollNo;
  cout<<"ENTER YOUR SEM: ";
  cin>>sem;
  cout<<"ENTER YOUR BATCH: ";
  cin>>batch;
  cout << "Your name is: " << name<<endl;
  cout<< "Your roll no is :"<<rollNo<<"\n";
  cout<< "Your sem and batch is: "<<sem<<"\t"<<batch;
  return 0;
}