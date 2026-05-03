// count frequency of each element in the array
#include<bits/stdc++.h>
using namespace std;

/*void Countfreq(int arr[], int n)
{
    vector<bool> visited(n, false);

    // Traverse through all elements of the array
    for(int i=0; i<n; i++)
    {
        // Skip this element if it's already processed
        if(visited[i] == true)
        {
            continue;
        }
        int count = 1;
        for(int j=i+1; j<n; j++)
        {
            if(arr[i] == arr[j])
            {
                visited[j] = true; // marks arr[j] as processed 
                count++;

            }
        }
        cout << arr[i] <<" " << count << endl;
    }
}

int main()
{
    int arr[] = {10,5,8,5,10,3,8};
    int n  = 7;
    Countfreq(arr, n);
    return 0;
}*/

//second approach which is optimal

void frequency(int arr[], int n)
{
    map<int, int> map1;

    // Traverse the array and count frequencies
    for(int i=0; i<n; i++)
    {
        map1[arr[i]]++;
    }

    // Traverse through the unordered_map and print frequencies
    for(auto x:map1)
    {
        cout << x.first << " " << x.second << endl;
    }
}


int main()
{
    // input array
    int arr[] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    //call the function to count frequencies

    frequency(arr, n);
    return 0;
}
