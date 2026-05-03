// calculate sum of the elements of the array

#include<bits/stdc++.h>
using namespace std;

int Sum(int arr[], int n)
{
    int sum = 0;
    for(int i=0; i<n; i++)
    {
        sum  = sum + arr[i];

    }

    return sum;
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr1) / sizeof(arr1[0]);
    cout << "the sum is:" << Sum(arr1, n);
    return 0;

}