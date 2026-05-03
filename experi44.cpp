#include<iostream>
using namespace std;
class Student 
{
    int roll;
    char grade;
    float per;
    public:
    void get();
    friend void show(Student);
    
};
void Student::get()
{
    cout<<"enter the roll,grade and percentage"<<endl;
    cin>>roll>>grade>>per;
}
void show(Student p)
{
    cout<<p.roll<<","<<p.grade<<","<<p.per<<endl;
}
int main()
{
    Student s;
    s.get();
    show(s);
    return 0;
}