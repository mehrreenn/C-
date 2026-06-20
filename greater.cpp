// greater among 2

/*#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (a > b) {
        cout << "Greater number is: " << a;
    } else if (b > a) {
        cout << "Greater number is: " << b;
    } else {
        cout << "Both numbers are equal";
    }

    return 0;
}*/

// greater among 3

/*#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b && a >= c) {
        cout << "Greatest number is: " << a;
    }
    else if (b >= a && b >= c) {
        cout << "Greatest number is: " << b;
    }
    else {
        cout << "Greatest number is: " << c;
    }

    return 0;
}*/

#include <iostream>
using namespace std;

int main()
{
    float num1, num2, num3;

    cout << "Enter num1: ";
    cin >> num1;
    cout << "Enter num2: ";
    cin >> num2;
    cout << "Enter num3: ";
    cin >> num3;

    if (num1 > num2)
    {
        if (num1 > num3)
        {
            cout << "num1 is greater";
        }
        else
        {
            cout << "num3 is greater";
        }
    }

    else
    {
        if (num2 > num3)
        {
            cout << "num2 is greater";
        }
        else
        {
            cout << "num3 is greater";
        }
    }
    return 0;
}