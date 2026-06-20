//using functions

#include <iostream>
using namespace std;
class distancee
{
    private:
        int feet;
        int inches;
    public:
        void init(float ft,float in)
        {
            feet=ft;
            inches=in;
        }
        void read()
        {
            cout<<"Enter feet:";
            cin>>feet ;  
            cout<<"Enter inches:";
            cin>>inches;
        }
        void show()
        {
            cout<<feet<<" ft "<< inches<<" in";
        }
        void add(distancee d1,distancee d2)
        {
            feet=d1.feet+d2.feet;
            inches=d1.inches+d2.inches;
            //converting inches into feet
            if(inches>=12.0){
                feet+=inches/12;
                inches=inches%12;
            }
        }
};
int main()
{
    distancee d1,d2,d3;
    d2.init(11.0,6.25);
    d1.read();

    cout<<"d1 = ";
    d1.show();

    cout<<"\nd2 = ";
    d2.show();

    d3.add(d1,d2);
    cout<<"\nd3 = d1 + d2 = ";
    d3.show();
    return 0;

}