class Solution {
    int MOD = 1e9 + 7;
    int solve(int m, int n, int maxMove, int x, int y, vector<vector<vector<int>>>& dp){
        if(x < 0 || y < 0 || x >= m || y >= n){
            return 1;
        }
        if(maxMove <= 0){
            return 0;
        }
        if(dp[x][y][maxMove] != -1){
            return dp[x][y][maxMove] % MOD;
        }

        int ans = 0;
        ans = (ans + (solve(m, n, maxMove - 1, x + 1, y, dp) % MOD)) % MOD;
        ans = (ans + (solve(m, n, maxMove - 1, x - 1, y, dp) % MOD)) % MOD;
        ans = (ans + (solve(m, n, maxMove - 1, x, y + 1, dp) % MOD)) % MOD;
        ans = (ans + (solve(m, n, maxMove - 1, x, y - 1, dp) % MOD)) % MOD;

        return dp[x][y][maxMove] = ans % MOD;
    }
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        vector<vector<vector<int>>> dp(m + 1, vector<vector<int>>(n + 1, vector<int>(maxMove + 1, -1)));
        return solve(m, n, maxMove, startRow, startColumn, dp);
    }
};