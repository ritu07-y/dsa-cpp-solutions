//find the largest number in an array
#include<bits/stdc++.h>
using namespace std;

/*int largestelement(vector<int>& arr)
{
    int n = arr.size();
    //sort the array in ascending order
    sort(arr.begin(), arr.end());

    return arr[n-1];

}

int main()
{
    vector<int>arr1 = {10,100,120,540,342};
    cout << "The largest element is:" << largestelement(arr1);
    return 0;
}*/

//optimal solution

int largestelement(int arr[], int n)
{
    int max = arr[0];
    for(int i=0; i<n; i++)
    {
        if(max < arr[i])
        {
            max = arr[i];
        }
    }
    return max;
}

int main()
{
    int arr1[] = {50,990,432,876};
    int n = 4;
    cout << "The largest element is:" << largestelement(arr1, n);
    return 0;


}