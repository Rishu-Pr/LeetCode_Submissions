class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        for (int x = 0; x < m; x++) {
            for (int y = 0; y < n; y++) {
                int t = (x == 0) ? -1 : mat[x - 1][y];
                int b = (x == m - 1) ? -1 : mat[x + 1][y];
                int left = (y == 0) ? -1 : mat[x][y - 1];
                int right = (y == n - 1) ? -1 : mat[x][y + 1];
                int c = mat[x][y];
                if (c > left && c > right && c > t && c > b) {
                    return {x, y};
                }
            }
        }
        return {-1, -1};
    }
};