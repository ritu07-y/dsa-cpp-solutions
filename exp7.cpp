#include<iostream>
using namespace std;
class Employee
{
    private:
    int salary;
    public:
    void setSalary(int S)
    {
        salary=S;

    }
    int getSalary()
    {
        return salary;
    }
};

int main()
{
    Employee obj;
    obj.setSalary(120000);
    cout<<obj.getSalary();
    return 0;
}
