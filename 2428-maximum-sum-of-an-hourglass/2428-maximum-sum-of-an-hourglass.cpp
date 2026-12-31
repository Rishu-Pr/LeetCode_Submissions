class Solution {
public:
    int maxSum(vector<vector<int>>& grid) {
        int ans = 0;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> temp(m, vector<int>(n, 0));
        for(int i = 0; i < m; i++){
            int sum = 0;
            for(int j = 0; j < n; j++){
                sum += grid[i][j];
                temp[i][j] = sum;
            }
        }

        int t = 0;
        int b = 2;
        while(b < m){
            int l = -1;
            int r = 2;
            int x = 1;
            while(r < n){
                int res1 = (l < 0) ? 0 : temp[t][l];
                int res2 = (l < 0) ? 0 : temp[b][l];
                int res = temp[t][r] + temp[b][r] - res1 - res2 + grid[t + 1][x];
                ans = max(ans, res);
                l++; r++; x++;
            }
            t++; b++;
        }

        return ans;
    }
};