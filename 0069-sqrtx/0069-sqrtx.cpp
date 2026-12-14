class Solution {
public:
    int mySqrt(int x) {
        int low = 1, high = x, ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (mid <= x / mid) {   // same as mid * mid <= x, without overflow
                ans = mid;          // mid works, try something bigger
                low = mid + 1;
            } else {
                high = mid - 1;     // mid is too big
            }
        }
        return ans;
    }
};