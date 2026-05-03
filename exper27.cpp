//using static keyword 
//static declared in function
#include<iostream>
using namespace std;
void show();
int main()
{ 
   show();
   show();
   show();
   show();
   return 0;
}
void show()
{
    static int n;
    printf("\n n=%d",n);
    n++;
}