// remove duplicate from an unsorted array
#include<bits/stdc++.h>
using namespace std;

//solution class
/*class solution
{
    public:
    // Function to remove duplicates from an array
    vector<int> removeDuplicate(vector<int>& arr)
    {
        //result vector to store unique elements
        vector<int> result;

        //traverse each element in the array
        for(int i=0; i<arr.size(); i++)
        {
            //flag to check if current element exists in result
            bool found = false;

            //traverse the result to check for duplicae
            for(int j=0; j<result.size(); j++)
            {
                if(arr[i] == result[j])
                {
                    found = true;
                    break;
                }

            }

            //if not found, add to result
            if(!found)
            {
                result.push_back(arr[i]);
            }
        }

        return result;
    }


};

int main()
{
    //input array
    vector<int> arr = {4,5,4,2,2,3,1};

    //create solution object
    solution sol;
     // Call removeDuplicates
    vector<int> result = sol.removeDuplicate(arr);
    
    //print the element
    for(auto x: result)
    {
        cout << x <<" " ;
    }

    return 0;

}*/



//optimal solution

class solution
{
    public:
    vector<int> removeDuplicate(vector<int>& arr)
    {
        unordered_map<int, bool> seen;
        vector<int> result;

        //traverse each element 
        for(int val : arr)
        {
            //if not seen before, add to the result and marks as seen
            if(!seen[val])
            {
                result.push_back(val);
                seen[val] = true;
            }

        }

        return result;
    }
};

int main()
{
    vector<int>arr1 ={2, 3, 2, 8, 7, 5, 8, 3};
    solution obj;
    vector<int> result = obj.removeDuplicate(arr1);

    cout << "After removal of duplicate";
    for( int x: result)
    {
        cout << x << " ";
    }

    return 0;

}
/*Complexity Analysis
Time Complexity: O(N), We traverse the entire original array only once.
Space Complexity: O(N), additional space used to store resultant array and occurence of elements in map.*/