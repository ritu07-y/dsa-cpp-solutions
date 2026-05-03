#include<bits/stdc++.h>
using namespace std;

//Brute force approach 
// Function to sort the array and return the smallest element
/*int sortArr(vector<int>& arr)
{
    // Sort the array in ascending order
     sort(arr.begin(), arr.end());

      // Return the first element (smallest element) after sorting
    return arr[0];

}*/

/*int main()
{
    //Array 1
    vector<int> arr1 = {1,0,2,6,10};
    cout << "The smallest element in the array is:" << sortArr(arr1) << endl; 
    return 0;
}*/


// optimal approach 
// Function to find the smallest element in the array
int smallestel(int arr[], int n)
{
    int mini = arr[0];  // Initialize the minimum element with the first element

    for(int i=0; i<n; i++)
    {
        if(mini>arr[i]) // If the current element is smaller than min, update min
           
        {
            mini = arr[i];
        }
    }
    return mini; // Return the smallest element found
}

int main()
{
     // Initialize an array with elements
     int arr1[] = {0,1,8,9,5,3};
     int n = 6; //size of the array

     // Call the function to find the smallest element and output the result
     int min = smallestel(arr1, n);
     cout << "The smallest element in the array is:" << min <<endl;
     return 0;
    
    }
