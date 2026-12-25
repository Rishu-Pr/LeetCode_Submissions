class Solution {
    int solve(string& s, int i, int j, vector<vector<int>>& dp){
        if(i == j){
            return 1;
        }
        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int minV = INT_MAX;
        for(int k = i; k < j; k++){
            int left = solve(s, i, k, dp);
            int right = solve(s, k + 1, j, dp);
            minV = min(minV, left + right);
        }

        return dp[i][j] = (s[i] == s[j]) ? minV - 1 : minV;
    }
public:
    int strangePrinter(string s) {
        int n = s.size();
        vector<vector<int>> dp(n + 1,vector<int>(n + 1, -1));
        return solve(s, 0, n - 1, dp);
    }
};