//copy constructor
#include<iostream>
using namespace std;
class Student
{
    int roll;
    string name;
    double fee;
    public:
    Student(int,string,double);
    Student(Student & t)
    {
        roll=t.roll;
        name=t.name;
        fee=t.fee;
        cout<<"copy constructor is called";
    }
    void show();
};
Student::Student(int a,string s,double f)
{
    roll=a;
    name=s;
    fee=f;
}
void Student::show()
{
    cout<<"\nroll no. is="<<roll<<","<<"\nname is="<<name<<","<<"\n and fees is="<<fee<<endl;
}

int main()
{
    Student s(161,"ritu",33000.00);
    s.show();
    Student sneha(s);
    sneha.show();
    return 0; 
}