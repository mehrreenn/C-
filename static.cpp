//without using static

/*#include <iostream>
using namespace std;
class test 
{
    private:int a;
            int count=0;

    public:
            void setData(){
                cout<<"Enter value:";
                cin>>a;
                count++;
            }
            void displayCount();
};

void test:: displayCount(){
    cout<<"\n\nCurrent value of count is:"<<count;
}

int main()
{
    test obj1,obj2,obj3;
    obj1.setData();
    obj2.setData();
    obj3.setData();
    
    obj1.displayCount();

    return 0;

}*/


//using static

/*#include <iostream>
using namespace std;

class test 
{
private:
    int a;
    static int count;   // static variable

public:
    void setData() {
        cout << "Enter value: ";
        cin >> a;
        count++;
    }

    void displayCount();
};

// Static variable initialization (IMPORTANT)
int test::count = 0;

void test::displayCount() {
    cout << "\n\nCurrent value of count is: " << count;
}

int main()
{
    test obj1, obj2, obj3;

    obj1.setData();
    obj2.setData();
    obj3.setData();

    obj1.displayCount();

    return 0;
}*/


//class variable (before using objects)

/*#include <iostream>
using namespace std;

class test 
{
private:
    int a;
public:
    static int count;   // static variable

public:
    void setData() {
        cout << "Enter value: ";
        cin >> a;
        count++;
    }

    void displayCount();
};

int test::count;

void test::displayCount() {
    cout << "\n\nCurrent value of count is: " << count;
}

int main()
{
    test::count=0;
    test obj1, obj2, obj3;
    obj1.setData();
    obj2.setData();
    obj3.setData();
    
    obj1.displayCount();

    return 0;
}*/


//class varibale(without using varaibles)

/*#include <iostream>
using namespace std;

class test 
{
private:
    int a;
public:
    static int count;   // static variable

public:
    void setData() {
        cout << "Enter value: ";
        cin >> a;
        count++;
    }

   static void displayCount(); //no need of objects here
};

void test::displayCount() {
    cout << "\n\nCurrent value of count is: " << count;
}

int test::count;
int main()
{
    test::count=5;
    test::displayCount();

    return 0;
}*/



#include <iostream>
using namespace std;
class num{
    int val;
    public:
    static int count;
        void set(){
            cout<<"Enter val: ";
            cin>>val;
            count++;
        }
        void get(){
            cout<<"value of val: "<<val<<endl;
        }
        static void displayC(){
            cout<<"Count: "<<count<<endl;
        }
};

int num::count;
int main() {
    num::count=0;
    num n1, n2, n3;

    n1.set();
    n1.get();
    n1.displayC();

    n2.set();
    n2.get();
    n2.displayC();

    n3.set();
    n3.get();
    n3.displayC();
    return 0;
}