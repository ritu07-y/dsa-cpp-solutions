#include<iostream>
using namespace std;

class myclass
{
    int i;
    float f;
    char c;
    public:
    void print(int i)
    {
        cout<<"here i is int"<<i<<endl;
    }
    void print(double f)
    {
        cout<<"here f is float"<<f<<endl;
    }
    void print(const char*c)
    {
        cout<<"here c is character"<<c;
    }
};
int main()
{
    myclass obj;
    obj.print(10);
    obj.print(12.9);
    obj.print("ritz");
    return 0;
}