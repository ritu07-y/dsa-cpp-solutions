//find all the non-repeating element in an array
#include<bits/stdc++.h>
using namespace std;

/*void findNon_repeating(vector<int>& arr)
{
    int n = arr.size();
    sort(arr.begin(), arr.end());
    if(arr[0] != arr[1])
    {
        cout << arr[0] << " ";
    }

    //  // Loop through the array to find non-repeating elements

    for(int i=1; i<n-1; i++)
    {
        //check if the current element is different from its neighbors

        if(arr[i-1] != arr[i] && arr[i] != arr[i+1])
        {
            cout << arr[i] << " ";
        }

         // Handle the last element of the array
         if(arr[n-2] != arr[n-1])
         {
            cout << arr[n-1] ;
         }
    }
}*/

// optimal approach
void FindNonRepeating(vector<int>& arr)
{
    unordered_map<int, int> map;
    for(auto x: arr)
    {
        ++map[x];
    } 

    cout << "Non-Repeating element are:" << " ";
    for(auto i : map)
    {
        if(i.second == 1)
        {
            cout << i.first << " ";
        }
    }
}
int main()
{
    vector<int> arr = {1, 2, -1, 1, 3, 1};
    FindNonRepeating(arr);
    return 0;
}