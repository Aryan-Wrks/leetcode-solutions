class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while (low < high) {
            int mid = low + (high - low) / 2;
            int parts = 1, sum = 0;

            for (int x : nums) {
                if (sum + x > mid) {   // start a new subarray
                    parts++;
                    sum = 0;
                }
                sum += x;
            }

            if (parts <= k) high = mid;   // mid works, try smaller
            else low = mid + 1;           // mid is too small
        }
        return low;
    }
};