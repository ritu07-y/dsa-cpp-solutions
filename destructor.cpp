#include <iostream>
using namespace std;
class emp
{
 int age;
 char name[20];
 float sal;
 public:
 emp();
 void show();
 ~emp();
};
 emp::emp()
 {
     cout<<"enter age,name and sal:";
     cin>>age>>name>>sal;
 }
 void emp::show()
 {
   cout<<age<<","<<name<<","<<sal<<endl;  
 }
 emp::~emp()
 {
     cout<<name<<"object is destroyed:"<<endl;
 }
 
int main() {
    emp E,F;
    E.show();
    F.show();
    return 0;
    
}
    