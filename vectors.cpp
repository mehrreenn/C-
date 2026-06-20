/*
Vectors can automatically manage the size, we can add elements until we want.
*/


/*#include <iostream>
#include<vector>
using namespace std;

void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main() {
    vector <int> vec1;
    int element, size;
    cout<<"Enter size of your vector: ";
    cin>>size;
    for(int i=0;i<size;i++){
        cout<<"Enter elements to your element: ";
        cin>>element;
        vec1.push_back(element);
    }
    //vec1.pop_back();  //last element not printed
    display(vec1);

    vector<int> :: iterator iter = vec1.begin();   
    vec1.insert(iter,657);  //inserts element at beginning
    vec1.insert(iter+1,5,457);    //inserts 5 copy elements at begin+1

    display(vec1);
    return 0;
}*/

//at

/*#include <iostream>
#include<vector>
using namespace std;

void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
}
int main() {
    vector <int> vec1;
    int element, size;
    cout<<"Enter size of your vector: ";
    cin>>size;
    for(int i=0;i<size;i++){
        cout<<"Enter elements to your element: ";
        cin>>element;
        vec1.push_back(element);
    }
    display(vec1);

    return 0;
}*/

//vector example

#include <iostream>
#include<vector>
using namespace std;

template <class T>
void display(vector<T> &v){
    cout<<"DISPLAYING THIS VECTOR"<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main() {
    vector <int> vec1;  //zero length integer vector

    vector<char> vec2(4);
    vec2.push_back('5');
    display(vec2);

    vector<char> vec3(vec2);
    display(vec3);

    vector <int> vec4(6,4);   //print 6 times 4
    display(vec4);
    cout<<"size of v4: "<<vec4.size();

    

    int element, size=5;
    return 0;
}