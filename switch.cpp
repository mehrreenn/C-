// simple program

// #include<iostream>
// using namespace std;
// int main(){
//     int num;
//     cout<<"please enter 1-9 for their figure value: ";
//         cin>>num;
//         switch(num){
//             case 1:
//             cout<<"1-ONE";
//             break;
//             case 2:
//             cout<<"2-TWO";
//             break;
//             case 3:
//             cout<<"3-THREE";
//             break;
//             case 4:
//             cout<<"4-FOUR";
//             break;
//             case 5:
//             cout<<"5-FIVE";
//             break;
//             case 6:
//             cout<<"6-SIX";
//             break;
//             case 7:
//             cout<<"7-SEVEN";
//             break;
//             case 8:
//             cout<<"8-EIGHT";
//             break;
//             case 9:
//             cout<<"9-NINE";
//             break;
//             default:
//             cout<<"PLEASE ENTER VALID INPUT.";
//             break;
// }
// return 0;
// }

//complex program 

//#include<iostream>
// using namespace std;
// int main(){
//     int num;
//     char input;
//     cout<<"please enter Y for yes and N for no: ";
//     cin>>input;
//     while(input=='y'||input=='Y'){
//         cout<<"please enter 1-9 for their figure value: ";
//         cin>>num;
//         switch(num){
//             case 1:
//             cout<<"1-ONE";
//             break;
//             case 2:
//             cout<<"2-TWO";
//             break;
//             case 3:
//             cout<<"3-THREE";
//             break;
//             case 4:
//             cout<<"4-FOUR";
//             break;
//             case 5:
//             cout<<"5-FIVE";
//             break;
//             case 6:
//             cout<<"6-SIX";
//             break;
//             case 7:
//             cout<<"7-SEVEN";
//             break;
//             case 8:
//             cout<<"8-EIGHT";
//             break;
//             case 9:
//             cout<<"9-NINE";
//             break;
//             default:
//             cout<<"PLEASE ENTER VALID INPUT.";
//             break;
//         }
//     cout<<" "<<endl;
//     cout<<"do you still want to continue (y/n): ";
//     cin>>input;
//     if(input=='n'||input=='N'){
//         cout<<"exit";
//     }
//    else{
//         cout<<"invalid input!";}
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;

// int main() {
//     int num;
//     char choice;

//     do {
//         cout << "Enter a number (0-9): ";
//         cin >> num;

//         switch (num) {
//             case 0: 
//             cout << "Zero" << endl; 
//             break;
//             case 1: 
//             cout << "One" << endl;
//             break;
//             case 2: 
//             cout << "Two" << endl;
//             break;
//             case 3: 
//             cout << "Three" << endl;
//             break;
//             case 4: 
//             cout << "Four" << endl;
//             break;
//             case 5: 
//             cout << "Five" << endl;
//             break;
//             case 6: 
//             cout << "Six" << endl;
//             break;
//             case 7: 
//             cout << "Seven" << endl;
//             break;
//             case 8: 
//             cout << "Eight" << endl;
//             break;
//             case 9: 
//             cout << "Nine" << endl;
//             break;
//             default: 
//             cout << "Invalid input! Please enter 0-9." << endl;
//         }

//         cout << "Do you still want to continue? (y/n): ";
//         cin >> choice;

//         if (choice == 'n' || choice == 'N') {
//             cout << "Exit" << endl;
//         }
//         else{
//             cout<<"Invalid input!";
//         }

//     } while (choice == 'y' || choice == 'Y');

//     return 0;
// }

//menu driven 

/*#include <iostream>
using namespace std;

int main()
{
    int choice;
    float a, b;

    cout << "MENU" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    switch(choice)
    {
        case 1:
            cout << "Result = " << a + b;
            break;

        case 2:
            cout << "Result = " << a - b;
            break;

        case 3:
            cout << "Result = " << a * b;
            break;

        case 4:
            if(b != 0)
                cout << "Result = " << a / b;
            else
                cout << "Division by zero not possible";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}*/

#include <iostream>
using namespace std;

int main() {
    int a,b;
    int choice;
    char option;
    do{
        cout<<"enter two numbers: ";
        cin>>a>>b;
        cout<<"1-ADD, \n2-SUB, \n3-MUL, \n4-DIV\n";
        cout<<"enter your choice: ";
        cin>>choice;

        switch(choice)
    {
        case 1:
            cout << "Result = " << a + b;
            break;

        case 2:
            cout << "Result = " << a - b;
            break;

        case 3:
            cout << "Result = " << a * b;
            break;

        case 4:
            if(b != 0)
                cout << "Result = " << a / b;
            else
                cout << "Division by zero not possible";
            break;

        default:
            cout << "Invalid choice";
    }

    cout<<"\ndo you still want to continue(y/n) : ";
    cin>>option;
    if(option=='N'||option=='n'){
        cout<<"EXIT!\n";
    }
}while(option=='Y'||option=='y');
    return 0;
}