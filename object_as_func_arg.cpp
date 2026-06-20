//time

/*#include<iostream>
using namespace std;
class Time{
    int hours;
    int minutes;
public:
    void gettime(int h, int m){ //works like setter---assigns value to object
        hours=h;
        minutes=m;
    }
    void puttime(){ //displays time
        cout<<hours<<" hours and "<< minutes<<"minutes"<<"\n";
    }
    void sum(Time,Time); //(forward declaration) time-->type of objects
};
void Time::sum(Time t1,Time t2){ //(t1 t2 ---> objects)
    minutes=t1.minutes+t2.minutes;
    hours=minutes/60;
    minutes=minutes%60;
    hours=hours+t1.hours+t2.hours;
}
int main(){
    Time T1, T2, T3;
    T1.gettime(2,45);
    T2.gettime(3,30);
    T3.sum(T1,T2);
    cout<<"T1= ";
    T1.puttime();
    cout<<"T2= ";
    T2.puttime();
    cout<<"T3= ";
    T3.puttime();

    return 0;
}*/


#include<iostream>
using namespace std;
class Time{
    int hours;
    int minutes;
public:
    void gettime(){ //works like setter---assigns value to object
       cout<<"enter hours : ";
       cin>>hours;
       cout<<"enter minutes : ";
       cin>>minutes;
    }
    void puttime(){ //displays time
        cout<<hours<<" hours and "<<minutes<<" minutes"<<"\n";
    }
    void sum(Time,Time); //(forward declaration) time-->type of objects
};
void Time::sum(Time t1,Time t2){ //(t1 t2 ---> objects)
    minutes=t1.minutes+t2.minutes;
    hours=minutes/60;
    minutes=minutes%60;
    hours=hours+t1.hours+t2.hours;
}
int main(){
    Time T1;
    Time T2;
    Time T3;

    T1.gettime();
    T2.gettime();
    T3.sum(T1,T2);
    cout<<"T1= ";
    T1.puttime();
    cout<<"T2= ";
    T2.puttime();
    cout<<"T3= ";
    T3.puttime();

    return 0;
}

//taking inputs with different functions

/*#include<iostream>
using namespace std;
class time{
    int hours;
    int minutes;
public:
    void gettime1(){ //works like setter---assigns value to object
       cout<<"enter hours of time 1 : ";
       cin>>hours;
       cout<<"enter minutes of time 1 : ";
       cin>>minutes;
    }

    void gettime2(){ //works like setter---assigns value to object
       cout<<"enter hours of time 2 : ";
       cin>>hours;
       cout<<"enter minutes of time 2 : ";
       cin>>minutes;
    }

    void puttime(){ //displays time
        cout<<hours<<" hours and "<<minutes<<" minutes"<<"\n";
    }
    void sum(time,time); //(forward declaration) time-->type of objects
};
void time::sum(time t1,time t2){ //(t1 t2 ---> objects)
    minutes=t1.minutes+t2.minutes;
    hours=minutes/60;
    minutes=minutes%60;
    hours=hours+t1.hours+t2.hours;
}
int main(){
    time T1, T2, T3;
    T1.gettime1();
    T2.gettime2();
    T3.sum(T1,T2);
    cout<<"T1= ";
    T1.puttime();
    cout<<"T2= ";
    T2.puttime();
    cout<<"T3= ";
    T3.puttime();

    return 0;
}*/
