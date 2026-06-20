//opening using constructor and reading from it.  (only one word)

/*#include <iostream>
#include<fstream> //provides classes for working with files
using namespace std;

int main() {
    string st;
    ifstream in("file_read.txt");  //ifstream--->class for input, in--->object   (for write operation)
    in>>st;
    cout<<st;  //we get only "This" as in object only gives one word and doesnot gives spaces , new line.
    return 0;
}*/

//opening using constructor and reading from it.  (by line)

/*#include <iostream>
#include<fstream> //provides classes for working with files
using namespace std;

int main() {
    string st;
    ifstream in("file_read.txt");  //ifstream--->class for input, in--->object   (for write operation)
    getline(in,st);
    cout<<st;
    return 0;
}*/

//to raed two line

/*#include <iostream>
#include<fstream> //provides classes for working with files
using namespace std;

int main() {
    string line1;
    string line2;
    ifstream in("file_read.txt");  //ifstream--->class for input, in--->object   (for write operation)
    getline(in,line1);
    getline(in,line2);
    cout<<line1;
    cout<<line2;
    return 0;
}*/



//uisng member function .open()

/*#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream in;
    string line1, line2;
    in.open("file_open.txt");
    getline(in,line1);
    getline(in,line2);
    cout<<line1<<endl<<line2;
    return 0;
}*/