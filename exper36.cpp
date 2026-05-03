//passing object as an argument
#include<iostream>
using namespace std;
class Box
{
    int l,b,h;
    public:
    void get()
    {
        cout<<"enter the length,breadth and height"<<endl;
        cin>>l>>b>>h;
    }
    void show()
    {
        cout<<"\nthe length of box is="<<l<<"\nthe breadth of the box is="<<b<<" \nand ths height is="<<h;

    }
    int compare(Box p)
    {
        int x=l*b*h;
        int y=p.l*p.b*p.h;
        if(x>y)
        return 1;
        else if(x<y)
        return -1;
       else 
       return 0;


    }
};

    int main()
    {
        Box B1;
        Box B2;
        B1.get();
        B2.get();
        B1.show();
        B2.show();
        int ans;
        ans=B1.compare(B2);
        if(ans==1)
        cout<<"vol of B1 is greater";
        else if(ans==1)
        cout<<"vol of B2 is greater";
        else 
        cout<<"both are equal";
        return 0;

    }


