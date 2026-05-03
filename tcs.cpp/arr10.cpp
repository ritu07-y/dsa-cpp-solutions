// Brute-Force Approach
// Maximum product subarray in an array

#include<bits/stdc++.h>
using namespace std;

// nums = [1,2,3,4,5,6]

/*int maximumproduct(vector<int>& arr)
{
      // This function finds the maximum product
    // of any contiguous subarray using brute force
    int maxproduct = arr[0];
    
    int n = arr.size();
    for(int i=0; i<n; i++)
    {
        int prod = 1;
        for(int j=i; j<n; j++)
        {
            prod = prod* arr[j];
            maxproduct = max(prod, maxproduct);
        }

    }

    //maxproduct = max(prod, maxproduct);

    return maxproduct;
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 0};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "The maximum product is:" << maximumproduct(arr);
    return 0;
}*/

//optimal approach

//maximum product sum

int maxiproduct(vector<int>& arr)
{
    int n = arr.size();
    int pref = 1, suff = 1;
    int ans = INT_MIN;

    // we start the loop from left to right
    for(int i=0; i<n; i++)
    {
        if(pref == 0)
        {
            pref = 1;
        }

        if(suff == 0)
        {
            suff = 1;
        }

          // Multiply prefix with current element from front
        pref = pref * arr[i];


         // Multiply suffix with current element from back
         
         suff = suff * arr[n-i-1];

         ans = max(ans, max(pref, suff));
    }
    return ans;
}

int main()
{
    vector<int> arr = {2, 3, -2, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "The maximum product is:" << maxiproduct(arr);
    return 0;
}

//Time Complexity: O(N), every element of array is visited once.
//Space Complexity: O(1), constant number of variables are used.






