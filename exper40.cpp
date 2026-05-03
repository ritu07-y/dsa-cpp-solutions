//friend function
#include<iostream>
using namespace std;
class Student
{
    int roll;
    char grade;
    float per;
    public:
    void get();
    friend void show(Student);//friend keyword return type function name(argument)
};
void Student::get()
{
    cout<<"\nenter the roll no.,grade and percentage";
    cin>>roll>>grade>>per;
}
void show(Student p)
{
   cout<<"\nthe roll of the student is="<<p.roll<<"\nthe grade of the student is ="<<p.grade<<"\nthe per of the student is="<<p.per;
}
int main()
{
    Student s;
    s.get();
    show(s);//friend function mai calling object nhi hota 
    return 0;
}