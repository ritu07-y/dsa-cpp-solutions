//inline function
//implicit mai define hota hai 
#include<iostream>
using namespace std;
inline int square(int n)
{
    return n*n;
}
int main()
{
    int a=10;
    int b;
    b=square(a);
    cout<<"square is="<<a<<"is"<<b;
    return 0;

}