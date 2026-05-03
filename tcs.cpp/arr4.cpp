//reverse an array 
//optimal approach 
#include<bits/stdc++.h>
using namespace std;
/*void reverse(vector<int>& arr)
{
  reverse(arr.begin(), arr.end());


}
int main()
{
    vector<int>arr1 = {2,3,4,1,6,10};
    reverse(arr1);
    //print the reversed array
    cout << "reversed array:";
    for(int x : arr1)
    {
        cout << x << " ";
    }
    return 0;
}*/

//brute force approach
/*vector<int> reverse(vector<int>& arr)
{
    int n = arr.size();
    vector<int> ans(n);
    for(int i = 0; i<n; i++)
    {
        ans[i] = arr[n-1-i];
    }

    return ans;
}

int main()
{
    vector<int>arr1 = {1,2,3,4,5};
    int n = sizeof(arr1) / sizeof(arr1[0]); 
    arr1 = reverse(arr1);
    //print the reverse array
    for(int x: arr1)
    {
        cout<< x << " ";

    }
    return 0;

}*/

// better approach

void reverse(vector<int>&arr)
{
    int n = arr.size();
    int p1 = 0;
    int p2 = n-1;

    while(p1 < p2)
    {
        swap(arr[p1], arr[p2]);
        p1++;

        p2--;

    }
}

int main()
{
    vector<int> arr = {1,2,3,4,5,6};
    
    reverse(arr);
    for(int x:arr)
    {
        cout << x <<" ";

    }
    return 0;

}