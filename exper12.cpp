//default parameterized constructor 
#include<iostream>
using namespace std;

class Student
{
    int roll;
    char grade;
    float per;
    public:
    Student(int=0,char=' ',float=0.0);
    void get();
    void show();
};
 
 Student::Student(int r,char g, float s)
 {
    roll=r;
    grade=g;
    per=s;
 }

 void Student::get()
 {
    cout<<"enter the roll,grade and percentage"<<endl;
    cin>>roll>>grade>>per;
 }

 void Student::show()
 {
    cout<<"roll="<<roll<<"grade=\n"<<grade<<"per="<<per;
 }

 int main()
 {
    Student s(16,'A',90.1);
    Student p;
    p.get();
    s.show();
    p.show();
    return 0;

 }
