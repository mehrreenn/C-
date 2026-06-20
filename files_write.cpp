//file---> A file is a pattern of data which is stored in disc.
//A file contains information in binary language.
//our computer only understands binary language as,
//Computer is made of switches (transistors). 
//Stream---> An interface for data transfer (file to C++ program OR C++ program to file).
//InputStream--->For reading. (C++ program to file).
//OutputStream--->For writing. (file to C++ program).
//Classes for working with files includes---
    //fstreambase--->A base class
    //ifstream--->derived from fstreambase.
    //ofstream--->derived from fstreambase.
//In order to work with files in C++, we have to open it.There are primarily two ways to open a file:
    //using constructor.
    //using member function open() of the class.


//opening using constructor and writing it.

/*#include <iostream>
#include<fstream>   //provides classes for working with files
using namespace std;

int main() {
    string st="Hello world!";
    ofstream out("file_write.txt");  //ofstream--->class for output, out--->object    (for write operation)
    out<<st;
    return 0;
}*/



//using member function open

#include <iostream>
#include<fstream>
using namespace std;

int main() {
    ofstream out;
    out.open("file_open.txt");  //.open ---> used to open a file
    out<<"This is me!";
    out<<"\nHello world!";
    out.close();
    return 0;
}