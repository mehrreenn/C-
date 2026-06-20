// Template---> a template is made in such a way that we make a class once and automatically, 
// different classes are made for different data types.
// We can have only one template and use it accordingly for different datatypes, 
// and it will behave exactly the same as i have defined the different class
// Templates also called PARAMETERIZED CLSSES.

//WHY WE USE TEMPLATES?
    // Not to violate DRY principle.
    // We can do generic programming programming (a class for all datatypes).

//SYNTAX
// template <class T>         //instead of datatype, we use T.
// class vector{              // T can be int, char, float,...
//      T* arr
//      public:
//      vector(T*arr){
//          ---CODE---
//      } 
//          ---OTHER METHODS---    
//};

// int main(){
// vector<int>myivec(ptr1);    //made a vector myivec of int type and then its constructor invoked.
// vector<float>myfvec(ptr2);   //made a vector myfvec of float type and then its constructor invoked. 
//}

