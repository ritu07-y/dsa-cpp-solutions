#include<iostream>
using namespace std;

int myFunction( int x, int y);
double myFunction( double x, double y);

int main()
{
  int myNum1= myFunction(3,5);
  double myNum2= myFunction(3.2,4.5);
  cout<<"int: "<<myNum1<<"\n";
  cout<<"double: "<<myNum2;
  return 0;
  }
  
  int myFunction(int x,int y)
  {
  return x+y;
  }
  
  double myFunction(double x, double y)
  {
  return x+y;
  }

