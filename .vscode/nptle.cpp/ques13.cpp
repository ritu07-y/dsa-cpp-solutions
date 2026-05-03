#include<iostream>
using namespace std;
void throwIt(){
try{
throw "divide by zero";
}
catch(int&){ throw; }
}
int main(){
try{
throwIt();
}
catch(...){ cout << "default"; } //LINE-1
catch(int& e){ cout << "int"; }
catch(double& e){ cout << "double"; }
return 0;
}