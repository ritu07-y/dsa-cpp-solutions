#include<bits/stdc++.h>
using namespace std;

int* insertAtIndex(int arr[], int index, int x, int n)
{
    //increase the size by 1
    n++;
    for(int i = n; i >= index; i--)
    {   
        arr[i] = arr[i-1];

    }

    //inserted the value or the element at the given index
    arr[index - 1] = x;

    return arr;
}

int main()
{
    int arr[100] = {0};
    int x = 50;
    int index = 5;
    int n = 10;

    //initial array of size 10
    for(int i=0; i<n; i++)
    {
        arr[i] = i+1;
    }

    //print the original array
    for(int i=0; i<n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    insertAtIndex(arr, index, x, n);

    for(int i =0; i<n+1; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;

}

//time complexity is : O(n)
//Auxiliary space is: O(1)