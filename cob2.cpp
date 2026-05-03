#include<iostream>
#include<string>
using namespace std;

class car
{
    public:
    string brand;
    string model;
    int year;

};

int main()
{
    car mycar;
    mycar.brand="kia";
    mycar.model="latest";
    mycar.year=2024;
    
    cout<<mycar.brand<<" "<<mycar.model<<" "<<mycar.year<<endl;
    return 0;
}