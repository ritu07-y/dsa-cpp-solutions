//humko get ko friend function bnana hai
#include<iostream>
using namespace std;
class Student
{
    int roll;
    char grade;
    float per;
    public:
    friend void get(Student&);
    void show();
};
void get(Student&p)
{
    cout<<"enter the roll,grade and per";
    cin>>p.roll>>p.grade>>p.per;
}
void Student::show()
{
    cout<<roll<<","<<grade<<","<<per;
}
int main()
{
    Student s;
    get(s);
    s.show();
    return 0;
}