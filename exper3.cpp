#include<iostream>
using namespace std;

class student
{
    private:
    int roll;
    float per;
    char grade;
    public:
    void get();
    void show();

};

void student::get()
{
    cout<<"enter the roll no.,percentage and grade";
    cin>>roll>>per>>grade;
}
void student::show()
{
    cout<<roll<<","<<per<<","<<grade<<endl;

}
int main()
{
    student s;
    s.get();
    s.show();
    return 0;

}