//Find the repeating and missing number
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
        long long n = nums.size();
        long long SN = (n * (n + 1)) / 2;
        long long S2N = (n * (n + 1) * (2 * n + 1)) / 6;
        
        long long S = 0, S2 = 0;
        for (int i = 0; i < n; i++) {
            S += nums[i];
            S2 += (long long)nums[i] * (long long)nums[i];
        }

        long long val1 = S - SN;
        long long val2 = (S2-S2N) / val1;
        
        long long x = (val1 + val2) / 2;  // repeating number
        long long y = x - val1;           // missing number
        
        return {int(x), int(y)};
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 2, 2, 4}; // Example input
    vector<int> result = sol.findMissingRepeatingNumbers(nums);
    cout << "Repeating: " << result[0] << ", Missing: " << result[1] << endl;
    return 0;
}


