#include<bits/stdc++.h>
using namespace std;

//two sum

class Solution
{
    public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        int n = nums.size();
        for(int i=0; i<n; i++)
        {
            for(int j=i+1; j<n; j++)
            {
                if(nums[i] + nums[j] == target)
                {
                    return {i,j};
                }
            }
        }

        return {};

    }
};

int main()
{
    vector<int> arr = {2, 7, 11, 15};
    Solution s;
    vector<int> result = s.twoSum(arr,9);
    cout <<"[" ;
    for(int i: result)
    {
        cout <<" " << i ;
    }

    cout <<"]";
    return 0;
}