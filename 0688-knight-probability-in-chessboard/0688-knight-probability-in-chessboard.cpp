class Solution {
public:
    double solve(int n, int k, int x, int y, vector<vector<vector<double>>>& dp){
        if(x < 0 || y < 0 || x >= n || y >= n){
            return 0;
        }
        if(k == 0){
            return 1.0;
        }
        if(dp[x][y][k] != -1){
            return dp[x][y][k];
        }

        double ans = 0;
        ans += solve(n, k - 1, x - 2, y - 1, dp) / 8;
        ans += solve(n, k - 1, x - 2, y + 1, dp) / 8;
        ans += solve(n, k - 1, x + 2, y - 1, dp) / 8;
        ans += solve(n, k - 1, x + 2, y + 1, dp) / 8;
        ans += solve(n, k - 1, x - 1, y - 2, dp) / 8;
        ans += solve(n, k - 1, x - 1, y + 2, dp) / 8;
        ans += solve(n, k - 1, x + 1, y - 2, dp) / 8;
        ans += solve(n, k - 1, x + 1, y + 2, dp) / 8;

        return dp[x][y][k] = ans;
    }
    double knightProbability(int n, int k, int row, int column) {
        vector<vector<vector<double>>> dp(n + 1, vector<vector<double>>(n + 1, vector<double>(k + 1, -1)));
        return solve(n, k, row, column, dp);
    }
};