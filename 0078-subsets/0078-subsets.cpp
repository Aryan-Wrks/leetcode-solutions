class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> result;

        // each mask from 0 to 2^n - 1 is one subset
        for (int mask = 0; mask < (1 << n); mask++) {   // for 2^n we use ( 1<<n )
            vector<int> subset;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {      // is bit i on?
                    subset.push_back(nums[i]);
                }
            }
            result.push_back(subset);
        }
        return result;
    }
};