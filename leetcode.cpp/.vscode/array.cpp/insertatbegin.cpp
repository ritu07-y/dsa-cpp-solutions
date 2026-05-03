//insert at the beginning 
#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {10, 30, 50, 60 , 0};
    int n = 4;
    int element = 20;
    for(int i=0; i<n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    for(int i=n-1; i>=0; i--)
    {
        arr[i+1] = arr[i];
    }

    arr[0] = element;

    cout << "After the insertion" << endl;
    for(int i =0; i<n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;

}