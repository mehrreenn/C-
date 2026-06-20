/*#include<iostream>
using namespace std;
class AccClass{
private:
    int accno;
    float balance;
public:
    void getdata(){
        cout<<"enter the account number of acc1: ";
        cin>>accno;
        cout<<"enter balance: ";
        cin>>balance;
    }
    void setdata(int accIn){
        accno=accIn;
        balance=0;
    }
    void setdata(int accIn, float balanceIn){
        accno=accIn;
        balance=balanceIn;
    }
    void display(){
        cout<<"account number is: "<<accno<<endl;
        cout<<"balance is: "<<balance<<endl;
    }
    void Moneytransfer(AccClass & acc, float amount);
};
void AccClass::Moneytransfer(AccClass & acc, float amount){
    balance=balance-amount;
    acc.balance=acc.balance+amount;
}
int main(){
    int transfer_money;
    AccClass acc1, acc2, acc3;
    acc1.getdata();
    acc2.setdata(10);
    acc3.setdata(20,750.5);
    cout<<"Account Tranformation..."<<endl;
    acc1.display();
    acc2.display();
    acc3.display();
    cout<<"how much money is to be tranfered froim acc 3 to acc 1: ";
    cin>>transfer_money;
    acc3.Moneytransfer(acc1, transfer_money);
    cout<<"Updated information about accounts: "<<endl;
    acc1.display();
    acc2.display();
    acc3.display();
    return 0;
}*/


