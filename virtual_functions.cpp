//virtual--->to overwrite the default behaviour.
//polymorphism--->objects belongs to different classes, respond to a message
//virtual helps us to run inheritance method, 
//ie., inherited class property are executed.
//here run time polymorphism is acheived.
//as compiler binds the object to the address of the function, during run time.

//RULES
    //They can`t be static.
    //That are accessed by object pointers.
    //Virtual functions can be a friend of another class.
    //A virtual function in base class might not be used.
    //If a virtual function is defined in a base class, there is no need to redefine it in derived class.
    //ie., if there is no display() in derived, then it will display the display() of base class, even if it is virtual. 




/*#include <iostream>
using namespace std;
class Base{
public:
    int var_base=1;
    virtual void display(){
        cout<<"Displaying base class variable (in base)"<<var_base<<endl;
    }
};
class Derived:public Base{
public:
    int var_derived=2;
    void display(){
        cout<<"Displaying base class variable (in derived)"<<var_base<<endl;
        cout<<"Displaying derived class variable (in derived)"<<var_derived<<endl;
    }
};
int main() {
    Base*base_pointer;
    Base obj_base;
    Derived obj_derived;

    base_pointer=&obj_derived;
    base_pointer->display();
    return 0;
}*/


//another example

#include <iostream>
using namespace std;

class CWH{
    protected:
    string title;
    float rating;
public:
    CWH(string s, float r){
        title=s;
        rating=r;
    }
   virtual void display(){
        cout<<"FAAAAHHHHHHHHHHHHHH!!!"<<endl;
    }
};

class CWHvideo:public CWH{
    float videoLen;
    public:
    CWHvideo(string s, float r, float vl):CWH(s,r){
        videoLen=vl;
    }
        void display(){
        cout<<"This is an amazing video with title "<<title<<endl;
        cout<<"This video has rating "<<rating<<" OUT OF 5 STARS."<<endl;
        cout<<"This video has length "<<videoLen<<" minutes"<<endl;
    }
};

class CWHText: public CWH{
    int words;
    public:
    CWHText(string s, float r, int wc):CWH(s,r){
        words=wc;
    }
       void display(){
        cout<<"This is an amazing text with title "<<title<<endl;
        cout<<"This video has rating "<<rating<<" OUT OF 5 STARS."<<endl;
        cout<<"This video has words "<<words<<" words."<<endl;
    }
};

int main() {
    string title;
    float rating, vlen;
    int words;
    
    //for code with harry

    title="Django tutorial";
    vlen=4.76;
    rating=4.89;
    CWHvideo djVideo(title,rating,vlen);
    //djVideo.display();

    //for code with harry for text

    title="Django tutorial text";
    words=877;
    rating=4.11;
    CWHText djText(title, rating, words);
   // djText.display();

    CWH* tuts[2];
    tuts[0]=&djVideo;
    tuts[1]=&djText;

    tuts[0]->display();
    cout<<"\n\n-------------\n\n";
    tuts[1]->display();
    return 0;
}



