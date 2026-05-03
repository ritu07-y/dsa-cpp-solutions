#include<iostream>
using namespace std;
class Fact
{
    public:
    
    int factorial(int n)
    {
        int fact=1;
        for(int i=1;i<=n;i++)
        {
           
            fact=fact*i;


        }
         return fact;
    }
   
};
int main()
{
    int n=5;
    Fact obj;
    cout<<"The factorial of the given no. is: "<<obj.factorial(n);
    return 0;
  



}