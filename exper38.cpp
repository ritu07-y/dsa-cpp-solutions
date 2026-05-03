//passing object as an argument
#include<iostream>
using namespace std;
class Box
{
    int l,b,h;
    public:
    void get();
    void show();
    int compare(Box*);
};
void Box::get()
{
    cout<<"enter the length,breadth and height"<<endl;
    cin>>l>>b>>h;
}
void Box::show()
{
    cout<<"the length is="<<l<<"breadth is="<<b<<"the height is="<<h; 
}
int Box::compare(Box*p)
{
  int x=l*b*h;
  int y=p->l*p->b*p->h;
  if(x>y)
  return 1;
  else if(x<y)
  return -1;
  else
  return 0;
}
int main()
{
    Box B1,B2;
    B1.get();
    B2.get();
    B1.show();
    B2.show();
    int ans;
    ans=B1.compare(&B2);
    if(ans==1)
    cout<<"\nvol of B1 is greater"<<endl;
    else if(ans==1)
    cout<<"\nvol of B2 is greater"<<endl;
    else
    cout<<"\nvol is both is equal"<<endl;
    return 0;
    

}