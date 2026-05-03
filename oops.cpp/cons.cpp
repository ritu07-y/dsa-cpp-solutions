#include<iostream>
using namespace std;
class Constructor
{
    int l,b,A;
    public:
    
    Constructor(int a,int c)
    {
        l=a;
        b=c;

    }




  //  void get()
    //{
      //  cout<<"enter the length and breadth"<<endl;
        //cin>>l>>b;       

    //}
    void cal()
    {
        A=l*b;
       // cout<<"the area of the rectangle is:"<<A<<endl;

    }
    void show()
    {
        cout<<"the area of the rectangle is"<<A<<endl;
    }

   

};

int main()
{
    Constructor obj(2,3);
   // obj.get();
    obj.cal();
    obj.show();
    return 0;

}