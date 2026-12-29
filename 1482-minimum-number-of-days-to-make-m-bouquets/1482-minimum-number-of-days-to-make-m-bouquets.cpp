class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        // Not enough flowers at all
        if ((long long)m * k > bloomDay.size()) return -1;

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        while (low < high) {
            int mid = low + (high - low) / 2;

            // Count bouquets possible on day mid
            int bouquets = 0, adjacent = 0;
            for (int day : bloomDay) {
                if (day <= mid) {
                    adjacent++;
                    if (adjacent == k) {
                        bouquets++;
                        adjacent = 0;
                    }
                } else {
                    adjacent = 0;   // streak broken
                }
            }

            if (bouquets >= m) high = mid;   // works, try earlier
            else low = mid + 1;              // wait longer
        }
        return low;
    }
};