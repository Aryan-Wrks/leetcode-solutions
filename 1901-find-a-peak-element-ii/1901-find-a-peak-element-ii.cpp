class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        int low = 0, high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int row = 0;
            for (int i = 1; i < m; i++) {
                if (mat[i][mid] > mat[row][mid]) row = i;
            }

            int left = mid > 0 ? mat[row][mid - 1] : -1;
            int right = mid < n - 1 ? mat[row][mid + 1] : -1;

            if (left > mat[row][mid]) high = mid - 1;
            else if (right > mat[row][mid]) low = mid + 1;
            else return {row, mid};
        }
        return {-1, -1}; // never reached
    }
};