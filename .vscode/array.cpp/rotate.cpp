//Rotate array by K elements : Block Swap Algorithm
#include<iostream>
using namespace std;
void swap(int arr[],int a,int b,int n)
{
    int temp,start=0,end=n-1;
    if(start<end)
    {
        temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
    }
}