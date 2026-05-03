//Find all symmetric pairs in the array of pairs
#include<bits/stdc++.h>
using namespace std;

  // Function to find and print symmetric pairs
 /* void symmetricpairs(int arr[][2], int n)
  {

    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(arr[j][0] == arr[i][1] && arr[j][1] == arr[i][0])
            {
                cout << "(" << arr[i][1] << " ," << arr[i][0] << ")";
                break;
            }
        }
    }

  }

  int main()
  {
    int arr[][2] = { {1, 2}, {2, 1}, {3, 4}, {4,5}, {5, 4} };
    int n = sizeof(arr) / sizeof(arr[0]);
    symmetricpairs(arr, n);
    return 0;


  }*/


  //optimal approach

  int main()
  {
    int arr[][2] = {{1, 2}, {2, 1}, {3, 4}, {4, 5}, {5, 4}};
    int n = sizeof(arr) / sizeof(arr[0]);
    unordered_map<int, int> mp;
    // Map to store first element and its pair

    cout << "The Symmetric pairs are:" << endl;

    // loop through to find teh symmetric pairs

    for(int i=0; i<n; i++)
    {
        int first = arr[i][0];
        int second = arr[i][1];
    

    //check if { second, first} existed previously

    if(mp.find(second) != mp.end() && mp[second] == first)
    {
        cout << "(" << first <<"," << second << ")" ;
    }

    else{
        mp[first] = second;
    }
}

return 0;
  }