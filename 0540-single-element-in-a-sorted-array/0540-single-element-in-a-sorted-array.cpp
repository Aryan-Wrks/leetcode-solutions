class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int lo = 0, hi = nums.size() - 1;

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;

            // Force mid to be even so it's the start of a potential pair
            if (mid % 2 == 1) mid--;

            if (nums[mid] == nums[mid + 1]) {
                // Pairing intact, single element is to the right
                lo = mid + 2;
            } else {
                // Pairing broken, single element is at mid or to the left
                hi = mid;
            }
        }
        return nums[lo];
    }
};