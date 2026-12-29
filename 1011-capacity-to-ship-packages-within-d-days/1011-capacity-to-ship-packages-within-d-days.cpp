class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        while (low < high) {
            int mid = low + (high - low) / 2;

            // Count the days needed with capacity mid
            int needed = 1, load = 0;
            for (int w : weights) {
                if (load + w > mid) {
                    needed++;
                    load = 0;
                }
                load += w;
            }

            if (needed <= days) high = mid;   // works, try smaller
            else low = mid + 1;               // too small
        }
        return low;
    }
};