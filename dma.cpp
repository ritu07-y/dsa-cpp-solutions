//new<data type> for allocating memory of 1 element
//new<datatype>[size]
//for allocating array
//deallocate memory we use delete
// delete<ptr_name>
//delete[]<ptr_name>   we cannot fill the square braceket because we want full array to deallocate
#include<iostream>
#include<stdlib.h>
using  namespace std;
class MYARRAY
{
    int *p;
    int n;
    int sum=0;

    public:
    MYARRAY();
    void get();
    void cal();
    void show();
    ~MYARRAY();
};
MYARRAY::MYARRAY()
{
    cout<<"enter the size of array:";
    cin>>n;
    p=new int[n];
    if (p==0)
    {
        cout<<"insufficient memory:";
        exit(1);

    }
}
    void MYARRAY::get()
        {
          for(int i=0;i<n;i++)
          {
            cout<<"enter the no.";
            cin>>p[i];//it value the value of p[0]index value

          }
        }
        void MYARRAY::cal()
        {
            for(int i=0;i<n;i++)
            {
                sum=sum+p[i];
                
            }
        }
        void MYARRAY::show()
        {
            for(int i=0;i<n;i++)
            {
                cout<<"sum="<<sum<<endl;
            }

        }
        MYARRAY::~MYARRAY()
        {
            delete[]p;
        }
        int main()
        {
            MYARRAY obj;
            obj.get();
            obj.cal();
            obj.show();
            return 0;
        }

    
