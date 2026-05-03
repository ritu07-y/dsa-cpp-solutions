//friend class and function class
#include<iostream>
using namespace std;
//class F;
class GFG
{   private:
    int private_variable;

    protected:
    int protected_variable;

    public:
    GFG()
    {
       int parivate_variable=10;
        int proctected_variable=90;

    }
    friend class F;

};

class F
{   public:
    void display(GFG& t)
    {
        cout<<"The private_variable value is="<<t.private_variable<<endl;
        cout<<"The protected_variable value is="<<t.protected_variable;
    }
};

int main()
{
    GFG g;
    F fri;
    fri.display(g);
    return 0;


}
