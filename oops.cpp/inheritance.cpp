#include<iostream>
using namespace std;
class Scooty//base class parent class
{  
    public:
    int topSpeed;
    float mileage;
    private:
    int bootspace;
};

class Bike:public Scooty//derived class or child class
{
    public:
    int gears;
    void display()
    {
        cout<<"topspeed,mileage and gears is:"<<topSpeed<<","<<mileage<<",and"<<gears<<endl;
    }
};

int main()
{
    Bike b1;
    b1.topSpeed=190;
    b1.mileage=12.5;
    b1.gears=6;
    b1.display();
    
  //  b1.bootspace=2;
    return 0;
}

