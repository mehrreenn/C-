#include <iostream>
using namespace std;

int main() {
    // Original variables
    int i = 65;
    float f = 12.34;
    double d = 56.78;
    char c = 'A';
    bool b = true;

    // 1. int to other types
    float i_to_f = (float)i;      // int â†’ float
    double i_to_d = (double)i;    // int â†’ double
    char i_to_c = (char)i;        // int â†’ char (ASCII)
    bool i_to_b = (bool)i;        // int â†’ bool (0 = false, non-zero = true)

    // 2. float to other types
    int f_to_i = (int)f;          // float â†’ int (fraction removed)
    double f_to_d = (double)f;    // float â†’ double
    char f_to_c = (char)f;        // float â†’ char (integer part â†’ ASCII)
    bool f_to_b = (bool)f;        // float â†’ bool (0.0 = false, non-zero = true)

    // 3. double to other types
    int d_to_i = (int)d;          
    float d_to_f = (float)d;      
    char d_to_c = (char)d;        
    bool d_to_b = (bool)d;        

    // 4. char to other types
    int c_to_i = (int)c;          // ASCII value of character
    float c_to_f = (float)c;      
    double c_to_d = (double)c;    
    bool c_to_b = (bool)c;        // '0' = false, others = true

    // 5. bool to other types
    int b_to_i = (int)b;          // true = 1, false = 0
    float b_to_f = (float)b;      
    double b_to_d = (double)b;    
    char b_to_c = (char)b;        

    // Printing results
    cout << "int i = " << i << endl;
    cout << "i to float: " << i_to_f << ", i to double: " << i_to_d << ", i to char: " << i_to_c << ", i to bool: " << i_to_b << endl;

    cout << "float f = " << f << endl;
    cout << "f to int: " << f_to_i << ", f to double: " << f_to_d << ", f to char: " << f_to_c << ", f to bool: " << f_to_b << endl;

    cout << "double d = " << d << endl;
    cout << "d to int: " << d_to_i << ", d to float: " << d_to_f << ", d to char: " << d_to_c << ", d to bool: " << d_to_b << endl;

    cout << "char c = " << c << endl;
    cout << "c to int: " << c_to_i << ", c to float: " << c_to_f << ", c to double: " << c_to_d << ", c to bool: " << c_to_b << endl;

    cout << "bool b = " << b << endl;
    cout << "b to int: " << b_to_i << ", b to float: " << b_to_f << ", b to double: " << b_to_d << ", b to char: " << b_to_c << endl;

    return 0;
}