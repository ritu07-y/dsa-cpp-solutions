//rearrange array in increasing and decreasing order 
#include<bits/stdc++.h>
using namespace std;

void rearrange(vector<int>& arr)
{
    sort(arr.begin(), arr.end());

}

int main()
{
    vector<int> arr1 = {45, 32, 1, 0, 98, 67, 2, 5 };

    rearrange(arr1);

    for(auto x : arr1)
    {
        cout << x <<" " ;
    }

    return 0;


}