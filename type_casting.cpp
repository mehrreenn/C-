//implicit conversion

// #include <iostream>
// using namespace std;

// int main() {
//   int myInt = 9.99;  // Automatic conversion: double to int (truncates)
//   cout << myInt;     // 9
//   return 0;
// }

//explicit conversion

#include <iostream>
using namespace std;

int main() {
  int num1 = 5;
  int num2 = 2;
  double sum = static_cast<double>(num1) / num2;
  cout << sum; // 2.5
  return 0;
}