// #include <iostream>
// using namespace std;

// template <class T>
// class vector{
// public:
//     T * arr;
//     int size;
//     vector(int m){
//         size=m;
//         arr=new T [size];
//     }
//     T dotProduct(vector &v){
//         T d=0;
//         for(int i=0;i<size;i++){
//             d+=this->arr[i]*v.arr[i];
//         }
//         return d;
//     }
// };
// int main() {
//     //for int
//     vector<int>v1(3);
//     v1.arr[0]=4;
//     v1.arr[1]=3;
//     v1.arr[2]=1;

//     vector<int>v2(3);
//     v2.arr[0]=1;
//     v2.arr[1]=0;
//     v2.arr[2]=1;

//     int resultInt=v1.dotProduct(v2);   //(4*1)+(3*0)+(1*1)
//     cout<<resultInt<<endl;

//     vector<float>v3(3);
//     v3.arr[0]=4.1;
//     v3.arr[1]=3.2;
//     v3.arr[2]=1.9;

//     vector<float>v4(3);
//     v4.arr[0]=1.9;
//     v4.arr[1]=0.1;
//     v4.arr[2]=1.33;

//     float resultFloat=v3.dotProduct(v4); 
//     cout<<resultFloat<<endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;

// template <class T>
// T maximum(T a, T b){
//     if(a>b){
//         return a;
//     }
//     return b;
// };
// int main() {
//     cout<< maximum(56,78)<<endl;
//     cout<< maximum(88.999, 789.888)<<endl;
//     cout<< maximum(88,88)<<endl;
//     return 0;
// }


#include <iostream>
using namespace std;

template <class T>
class Maximum {
    T val1, val2;

public:
    Maximum(T x, T y) {   // constructor
        val1 = x;
        val2 = y;
    }

    void get() {
        if (val1 > val2)
            cout << "val1 is greater" << endl;
        else
            cout << "val2 is greater" << endl;
    }
};

int main() {
    Maximum<int> obj1(33, 78);
    obj1.get();

    Maximum<float> obj2(660.88, 99.09);
    obj2.get();
    return 0;
}