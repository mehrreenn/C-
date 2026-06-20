//Pure Virtual functions--->a virtual function whose version must be made in derived class(in any how).
//=0--->do-nothing function.
//It is used to make any base class abstract.
//Abstract class--->a class that cannot be instantiated (no objects can be created) and is mainly used as a base class for other classes. 
//Abstract class--->it is used to make other classes from it.
//And on these derived classes, we have to work.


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
   virtual void display()=0;  //pure virtual functions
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