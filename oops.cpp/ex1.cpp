#include<iostream>
using namespace std;
class Student
{   
    public:
    string name;
    int age;
    float gpa;

};

int main()
{
    Student s1;
    s1.name="ritz";
    s1.age=21;
    s1.gpa=8.71;

    Student s2;
    s2.name="ritu";
    s2.age=24;
    s2.gpa=9.71;

    cout<<"name of the student is:"<<s1.name<<",age"<<s1.age<<"and cgpa:"<<s1.gpa<<endl;
    cout<<"name of the student is:"<<s2.name<<",age"<<s2.age<<"and cgpa:"<<s2.gpa<<endl;

}