//find the second smallest and second largest element 

//brute force approach

#include<bits/stdc++.h>
using namespace std;

/*void getElement(int arr[], int n)
{
     // Edge case when the array has less than 2 elements
     if(n == 0 || n == 1)
     {
        cout << -1 << " " << -1 << endl; 
        
      } // Print -1 for both second smallest and second largest if the array has less than 2 elements
        
        // Sort the array to easily find the second smallest and second largest elements
        sort(arr, arr + n);

        // Second smallest elent is at index 1 after the sorting sorting
        int small = arr[1];


        // Second largest element is at index n-2 after
        int larger = arr[n-2];


        cout<< "Second samllest element is:" << small << endl;

        cout << "Second largest element is:" << larger << endl;

    }


    int main()
    {
        // Initialize the array with elements
        int arr[] = {1,2,4,6,7,5};

         // Calculate the size of the array
        int n = sizeof(arr) / sizeof(arr[0]);

          // Call the function to find and print the second smallest and second largest elements

          getElement(arr, n);
          return 0;

    }*/

// better approach 

void getElement(int arr[], int n)
{
   
  if(n == 0 || n == 1)
  {
    cout << -1 <<" " <<-1 << endl;

  }

  int small = INT_MAX, second_small = INT_MAX;
  int large = INT_MIN, second_large = INT_MIN;
 
  for(int i=0; i<n; i++)
  {
    small = min(small, arr[i]);   // Update the smallest element
    large = max(large, arr[i]);  // Update the largest element
  }

    for(int i=0; i<n; i++)
    {
      if(arr[i] < second_small && arr[i] != small)
      {
        second_small = arr[i];
      }

      if(arr[i] > second_large && arr[i] != large)
      {
        second_large = arr[i];
      }
    }
      cout << "Second smallest is:" << second_small << endl;
      cout << "Second largest is:" << second_large << endl;
    
}

int main()
{

  //initialize the array with elements
  int arr[] = {1,2,4,6,7,5};

  //calculate the size of the array

  int n = sizeof(arr) / sizeof(arr[0]);

  getElement(arr, n);
  return 0;

}


