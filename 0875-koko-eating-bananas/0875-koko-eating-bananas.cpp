class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while (low < high) {
            int mid = low + (high - low) / 2;

            long long hours = 0;
            for (int pile : piles) {
                hours += (pile + mid - 1LL) / mid;   // ceil(pile / mid)
            }

            if (hours <= h) {
                high = mid;        // fast enough, try slower
            } else {
                low = mid + 1;     // too slow
            }
        }
        return low;
    }
};