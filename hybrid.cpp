#include <iostream>
using namespace std;

class Student{
    protected:
    int roll_no;
    public:
    void get_number(int a){
        roll_no=a;
    }
    void put_no(void){
        cout<<"Roll No: "<<roll_no<<endl;
    }
};

class test: public Student{
    protected:
    float part1, part2;
    public:
    void get_marks(float x, float y){
        part1=x;
        part2=y;
    }
    void put_marks(void){
        cout<<"Marks obtained: "<<endl<<"Part1 = "<<part1<<endl<<"Part2 = "<<part2<<endl;
    }
};

class sports{
    protected:
    float score;
    public:
    void get_score(float s){
        score=s;
    }
    void put_score(void){
        cout<<"Sports wt: "<<score<<endl;
    }
};

class result: public test, public sports{
    float total;
    public:
    void display(void);
};

void result::display(void){
    total=part1+part2+score;
    put_no();
    put_marks();
    put_score();
    cout<<"total score: "<<total<<"\n";
}
int main() {
    result s1;
    s1.get_number(78);
    s1.get_marks(24.9, 89.8);
    s1.get_score(7.0);
    s1.display();
    return 0;
}