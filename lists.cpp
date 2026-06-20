// List is also a conatiner to store data.
// It is a bidirectional linear list which shows the efficient operations of inertion and deletion.

// ARRAYS:
// In arrays , we store data in contiguous memory block. The problem is that whenever we remove any element from that array, we need to shift the other elements.
// By this, we can get faster access.
// Deletion needs shifting.
// arrays are used when we want fast access.

// LISTS:
// In lists, if we have any ampty memory then store the elements there and link it with pointer, by doing this we will not take contiguous memory.
// By this, we don`t get faster access and we have to travel with the help of iterators.
// Deletion is faster. 
// Delete the element then free memory , the next element will be at that the deleted place.
// List is used when we need to delete the elements from time to time and want that particular operation should be fast.
// List is used when we want insertion and deletion to be fast.



//INSERTION


//using cout separately
/*#include <iostream>
#include<list>
using namespace std;
   
int main() {
    list<int> list1;    //list of 0 length

    list1.push_back(5);
    list1.push_back(2);
    list1.push_back(8);
    list1.push_back(9);
    list1.push_back(12);

    list<int> ::iterator iter1;
    iter1=list1.begin();
    cout<<*iter1<<" ";
    iter1++;
    cout<<*iter1<<" ";
    iter1++;
    cout<<*iter1<<" ";
    iter1++;
    cout<<*iter1<<" ";
    iter1++;
    cout<<*iter1<<" ";
    cout<<endl;
    
    list<int> ::iterator iter2;
    list<int> list2(3);    //empty list of size 7
    iter2=list2.begin();
    *iter2=45;
    iter2++;
    *iter2=46;
    iter2++;
    *iter2=47;
    iter2++;
    list<int> ::iterator ite;
    ite=list2.begin();
    cout<<*ite<<" ";
    ite++;
    cout<<*ite<<" ";
    ite++;
    cout<<*ite<<" ";
    ite++;
    cout<<endl;

    return 0;
}*/


//using loop

/*#include <iostream>
#include<list>
using namespace std;

void display(list<int> &lst){
    list<int> :: iterator it;
    for(it=lst.begin(); it!=lst.end();it++)     //lst.end()----end of list
    {
        cout<<*it<<" ";
    } 
    cout<<endl;    
}
int main() {
    list<int> list1;    //list of 0 length

    list1.push_back(5);
    list1.push_back(2);
    list1.push_back(8);
    list1.push_back(9);
    list1.push_back(12);

    display(list1);

    list<int> list2(3);    //empty list of size 7

    list<int> ::iterator iter;
    iter=list2.begin();
    *iter=45;
    iter++;
    *iter=46;
    iter++;
    *iter=47;
    iter++;
    
    display(list2);
    return 0;
}*/


//DELETION

//pop_back---deletes last element

/*#include <iostream>
#include<list>
using namespace std;

void display(list<int> &lst){
    list<int> :: iterator it;
    for(it=lst.begin(); it!=lst.end();it++)     //lst.end()----end of list
    {
        cout<<*it<<" ";
    } 
    cout<<endl;    
}
int main() {
    list<int> list1;    //list of 0 length

    list1.push_back(5);
    list1.push_back(2);
    list1.push_back(8);
    list1.push_back(9);
    list1.push_back(12);
    cout<<"\n---List1---\n";
    display(list1);
    cout<<"Deleting last element: ";
    list1.pop_back();
    display(list1);
    cout<<"Deleting first element: ";
    list1.pop_front();
    display(list1);
    cout<<"Deleting any element: ";
    list1.remove(9);
    display(list1);


    list<int> list2(3);    //empty list of size 7

    list<int> ::iterator iter;
    iter=list2.begin();
    *iter=45;
    iter++;
    *iter=46;
    iter++;
    *iter=47;
    iter++;
    cout<<"\n---List2---"<<endl;
    display(list2);
    return 0;
}*/


//Sorting of lists

/*#include <iostream>
#include<list>
using namespace std;

void display(list<int> &lst){
    list<int> :: iterator it;
    for(it=lst.begin(); it!=lst.end();it++)     //lst.end()----end of list
    {
        cout<<*it<<" ";
    } 
    cout<<endl;    
}
int main() {
    list<int> list1;    //list of 0 length

    list1.push_back(5);
    list1.push_back(2);
    list1.push_back(8);
    list1.push_back(9);
    list1.push_back(12);
    cout<<"\n---Sorted List1---\n";
    list1.sort();
    display(list1);


    list<int> list2(3);    //empty list of size 7

    list<int> ::iterator iter;
    iter=list2.begin();
    *iter=45;
    iter++;
    *iter=46;
    iter++;
    *iter=47;
    iter++;
    cout<<"\n---Sorted List2---"<<endl;
    list2.sort();
    display(list2);
    return 0;
}*/


//MERGING

/*#include <iostream>
#include<list>
using namespace std;

void display(list<int> &lst){
    list<int> :: iterator it;
    for(it=lst.begin(); it!=lst.end();it++)     //lst.end()----end of list
    {
        cout<<*it<<" ";
    } 
    cout<<endl;    
}
int main() {
    list<int> list1;    //list of 0 length

    list1.push_back(5);
    list1.push_back(2);
    list1.push_back(8);
    list1.push_back(9);
    list1.push_back(12);
    cout<<"\n---List1---\n";
    display(list1);


    list<int> list2(3);    

    list<int> ::iterator iter;
    iter=list2.begin();
    *iter=45;
    iter++;
    *iter=46;
    iter++;
    *iter=47;
    iter++;
    cout<<"\n---List2---"<<endl;
    display(list2);

    cout<<"\n---After Merging---\n";
    list1.merge(list2);
    cout<<"list1: \n";
    display(list1);
    list2.merge(list1);
    cout<<"list2: \n";
    display(list2);

    cout<<"\n---Sorting then Merging---\n";
    list1.sort();
    list2.sort();
    list1.merge(list2);
    cout<<"list1: \n";
    display(list1);
    list2.merge(list1);
    cout<<"list2: \n";
    display(list2);

    return 0;
}*/


//REVERSING

/*#include <iostream>
#include<list>
using namespace std;

void display(list<int> &lst){
    list<int> :: iterator it;
    for(it=lst.begin(); it!=lst.end();it++)     //lst.end()----end of list
    {
        cout<<*it<<" ";
    } 
    cout<<endl;    
}
int main() {
    list<int> list1;    //list of 0 length

    list1.push_back(5);
    list1.push_back(2);
    list1.push_back(8);
    list1.push_back(9);
    list1.push_back(12);
    cout<<"\n---List1---\n";
    display(list1);


    list<int> list2(3);    

    list<int> ::iterator iter;
    iter=list2.begin();
    *iter=45;
    iter++;
    *iter=46;
    iter++;
    *iter=47;
    iter++;
    cout<<"\n---List2---"<<endl;
    display(list2);

    cout<<"\n---Reversing Lists---\n";
    cout<<"list1:\n";
    list1.reverse();
    display(list1);
    cout<<"list2:\n";
    list2.reverse();
    display(list2);
    return 0;
}*/