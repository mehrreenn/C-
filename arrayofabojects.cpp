///without using array

/*#include<iostream>
using namespace std;

class test
{
private:
    int a;

public:
    void getA()
    {
        cout <<"the value of a is: "<< a;
    }

    void setA(); //int x
};

// Function definition outside class
void test::setA() //int x
{
   // a = x;
    cout<<"enter value of a: ";
    cin>>a;
}

int main()
{
    test obj;

    obj.setA();
    obj.getA();

    return 0;
}*/



// program 2 using array of objects


/*#include <iostream>
using namespace std;

// Employee class
class Employee {
public:
    int id;
    string name;
    float salary;

    void setData() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void showData() {
        cout << "ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

int main() {
    int n, x, y;

    cout << "Enter number of managers: ";
    cin >> n;

    cout << "Enter number of developers: ";
    cin >> x;

    cout << "Enter number of helpers: ";
    cin >> y;

    Employee man[n]; //arrray of objects and n is limit
    Employee dev[x];
    Employee hel[y];

    // Managers
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for manager " << i + 1 << ":\n";
        man[i].setData();
    }

    cout << "\nManager Details:\n";
    for (int i = 0; i < n; i++) {
        man[i].showData();
    }

    // Developers
    for (int i = 0; i < x; i++) {
        cout << "\nEnter details for developer " << i + 1 << ":\n";
        dev[i].setData();

    }

    cout << "\nDeveloper Details:\n";
    for (int i = 0; i < x; i++) {
        dev[i].showData();
    }

    // Helpers
    for (int i = 0; i < y; i++) {
        cout << "\nEnter details for helper " << i + 1 << ":\n";
        hel[i].setData();
    }

    cout << "\nHelper Details:\n";
    for (int i = 0; i < y; i++) {
        hel[i].showData();
    }

    return 0;
}


// program 3 using array of objects (lecture )

/*#include <iostream>
using namespace std;

class test {         // class declaration
private:
    int a;           // members
    int b;

public:
    int c;

    void setdata() {    // member function
        cout << "Enter value of a:";
        cin >> a;
        cout << "Enter value of b:";
        cin >> b;
    }

    int getData();   // function prototype (semicolon required)
};

// function definition using scope resolution operator
int test::getData() {
    return a;
}

int main() {
    test obj1;       // object declaration
    obj1.c = 5;

    // obj1.a = 3;  not allowed (private)
    obj1.setdata();

    cout << "The value of a is: " << obj1.getData() << endl;
    cout << "The value of c is: " << obj1.c;

    return 0;
}*/

//homework (uisng loop)

/*#include <iostream>
using namespace std;

class employee {
private:
    int id;
    float salary;

public:
    void setData() {
        cout << "Enter employee id: ";
        cin >> id;

        cout << "Enter employee salary: ";
        cin >> salary;
    }

    void displayEmp() {
        cout << "ID: " << id << ", Salary: " << salary << endl;
    }
};

int main() {
    employee managers[5], developers[10];
    int mCount = 0, dCount = 0;
    char choice;

    // Managers
    cout << "\nEnter data for Managers:\n";
    do {
        if (mCount >= 5) {
            cout << "\nYou have reached the limit!\n";
            break;
        }

        cout<<"\nEnter data for manager "<<mCount+1<<endl;
        managers[mCount].setData();
        mCount++;

        cout << "Do you want to add another manager? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    // Developers
    cout << "\nEnter data for Developers:\n";
    do {
        if (dCount >= 10) {
            cout << "\nYou have reached the limit!\n";
            break;
        }

        cout<<"\nEnter data for developer "<<dCount+1<<endl;
        developers[dCount].setData();
        dCount++;

        cout << "Do you want to add another developer? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    // Display Managers
    cout << "\nDATA OF MANAGERS:\n";
    cout << "Total managers: " << mCount << endl;
    for (int i = 0; i < mCount; i++) {
        managers[i].displayEmp();
    }

    // Display Developers
    cout << "\nDATA OF DEVELOPERS:\n";
    cout << "Total developers: " << dCount << endl;
    for (int i = 0; i < dCount; i++) {
        developers[i].displayEmp();
    }

    return 0;
}*/

