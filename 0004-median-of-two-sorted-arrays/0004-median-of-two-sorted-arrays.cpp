class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // Always binary search the smaller array
        if (nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size(), n = nums2.size();
        int half = (m + n + 1) / 2;   // size of the combined left part
        int lo = 0, hi = m;

        while (lo <= hi) {
            int i = lo + (hi - lo) / 2;   // elements taken from nums1
            int j = half - i;             // elements taken from nums2

            int left1  = (i == 0) ? INT_MIN : nums1[i - 1];
            int right1 = (i == m) ? INT_MAX : nums1[i];
            int left2  = (j == 0) ? INT_MIN : nums2[j - 1];
            int right2 = (j == n) ? INT_MAX : nums2[j];

            if (left1 > right2) {
                hi = i - 1;               // took too many from nums1
            } else if (left2 > right1) {
                lo = i + 1;               // took too few from nums1
            } else {
                if ((m + n) % 2 == 1)
                    return max(left1, left2);
                return ((double)max(left1, left2) + min(right1, right2)) / 2.0;
            }
        }
        return 0.0;   // unreachable for sorted input
    }
};