#include <iostream>
using namespace std;

class shopItem{
    int ID;
    float price;

public:
    void setData(int a, float b){
        ID=a;
        price=b;
    }
    void getData(void){
        cout<<"Code of this item is "<<ID<<endl;
        cout<<"Price of this item is "<<price<<endl;
    }
};
int main() {
    int i,p;
    float q;
    int size;
    cout<<"enter size: ";
    cin>>size;
    //int *ptr=&size;           //FOR
    //int *ptr=new int[34];             //UNDERSTANDING
    shopItem *ptr=new shopItem[size];  //first address of shopItem object memory will be stored in ptr
    shopItem*ptrTemp=ptr;
    for(i=0;i<size;i++){
        cout<<"Enter ID and price of item "<<i+1<<"  ";
        cin>>p>>q;
        ptr->setData(p,q);
        ptr++;
    }
    for(i=0;i<size;i++){
        cout<<"Item Number: "<<i+1<<endl;
        ptrTemp->getData();
        ptrTemp++;
    }
    return 0;
}