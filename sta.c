#include<stdio.h>
using namespace std;

void show();
int main()
{
    show();
    show();
    show();
    return 0;
}

void show()
{
    static int n;
    printf("\nn=%d",n);
    n++;
    }