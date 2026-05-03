//find all repeating elements in an array

/*Example 1:
Input:
 
Arr[] = [1,1,2,3,4,4,5,2]
Output:

 1,2,4
Explanation:

 1,2 and 4 are the elements which are occurring more than once.

Example 2:
Input:

 Arr[] = [1,1,0]
Output:
 1
Explanation:

 Only 1 is occurring more than once in the given array.*/

 #include<bits/stdc++.h>
 using namespace std;

 /*void findRepeatingElements(vector<int>& arr)
 {
    int n = arr.size();
    sort(arr.begin(), arr.end());

    for(int i=0; i<n; i++)
    {
        if(arr[i] == arr[i+1])
        {
            cout << arr[i] << " ";
        }
    }
 }

 int main()
 {
    vector<int> arr = {1, 1, 2, 3, 4, 4, 5, 2};
    findRepeatingElements(arr); //call the function
    return 0;
 }*/
/* Time Complexity: O(N log N) + O(N), O(N log N) is required for sorting the array, and O(N) for iterating through the array to find a loop or perform additional checks.

Space Complexity: O(1), No extra space is used; the operations are performed in-place.*/



//optimal approach
//Time Complexity:*/
/*O(N), The entire array is traversed once to insert elements into the map.

Space Complexity: O(N), A map is used to store the frequency/count of each element in the array.*/

void findRepeatingel(vector<int>& arr)
{
    unordered_map<int, int> Elementcount;
    for(auto i : arr)
    {
        ++Elementcount[i];
    }

    cout << "Print the Repeating elements:";
    for(auto i: Elementcount)
    {
        if(i.second > 1)
        {
            cout << i.first << " " ;
        }
    }

}

int main()
{
    vector<int> arr1 = {1,2,1,3,4,2,5,6,3};
    findRepeatingel(arr1);
    return 0;
}
