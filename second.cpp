#include <iostream>
#include <string>
using namespace std;

void myFunction(string country="London")
{
 cout<<country<<"\n";
 }
 int main()
 {
   myFunction("sweden");
   myFunction("india");
   myFunction();
   myFunction("disney land");
   
   return 0;
   }