// Function object--->A function wrapped in a class so that it is available like an object.
//  Also known as "FUNCTOR".


#include <iostream>
#include <functional>
#include <algorithm>
using namespace std;

int main() {
    int arr[]={1,22,73,24,59,8};
    sort(arr, arr+5);    //only sort upto 5 elements of arr in aescending order (by default)
    sort(arr, arr+6, greater<int>());   //sorts whole array in descending order
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}