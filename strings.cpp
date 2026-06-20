//string

// #include<iostream>
// //#include<string>
// using namespace std;
// int main(){
//     string name="Mehreen";
//     cout<<name<<endl;
//     return 0;
// }


//concatenation

//using +

// #include<iostream>
// using namespace std;
// int main(){
//    string firstName = "Mehreen";
//    string lastName = "Showkat";
//    string fullName = firstName + " " + lastName; //space shown using " " or ' '
//    cout << fullName;
//    return 0;
// }

//append

// #include<iostream>
// using namespace std;
// int main(){
//    string firstName = "Mehreen ";
//    string lastName = "Showkat";
//    string fullName = firstName.append(lastName);
//    cout << fullName;
//    return 0;
// }


//numbers

// #include<iostream>
// using namespace std;
// int main(){
//     int x=90;
//     int y=80;
//     cout<<(x+y);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     string x="70";
//     string y="10";
//     cout<<(x+y);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int x=70;
//     string y="10";
//     cout<<(x+y); //shows error
//     return 0;
// }


//string length---using txt.size() or txt.length()

// #include<iostream>
// using namespace std;
// int main(){
//     string x="ABFGTYUUIONFD4676DDXBV";
//     cout<<"THE LENGTH OF ABOVE STRING IS:"<<x.size()<<endl;
//     cout<<"THE LENGTH OF ABOVE STRING IS:"<<x.length()<<endl;
//     return 0;
// }


//accessing strings

// #include<iostream>
// using namespace std;
// int main(){
//     string x="hello coders";
//     cout<<x[0]<<endl; //one character using indexes 
//     cout<<x[5]<<endl; //spaces also have index
//     cout<<x[x.length()-1]; //one character without knowing index
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     string x="hello coders";
//     cout<<x.at(0)<<endl;
//     cout<<x.at(x.length()-1);
//     return 0;
// }

//changing character

// #include<iostream>
// using namespace std;
// int main(){
//     string x="hello coders";
//     x[1]='j';
//     cout<<x; //one character 
//     return 0;
// }

