//explicit inline function
#include<iostream>
using namespace std;
class Student
{
    int roll;
    char grade;
    float per;
    public:
    void get()
    {
        cout<<"enter the roll, grade and perectage"<<endl;
         cin>>roll>>grade>>per;
    }
    void show();
};
    inline void Student::show()
    {
        cout<<"the roll no. is="<<roll<<"\n the grade is="<<grade<<"\nthe percentade is="<<per;

    }

    int main()
    {
        Student S;
        S.get();
        S.show();
        return 0;


    }

        
    

