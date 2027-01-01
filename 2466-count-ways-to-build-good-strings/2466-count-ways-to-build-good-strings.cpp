class Solution {
    int MOD = 1e9 + 7;
    int solve(int low, int high, int zero, int one, int len, vector<int>& dp){
        if(len > high){
            return 0;
        }
        if(dp[len] != -1){
            return dp[len] % MOD;
        }

        int ans = (len >= low) ? 1 : 0;
        ans = (ans + (solve(low, high, zero, one, len + zero, dp) % MOD)) % MOD;
        ans = (ans + (solve(low, high, zero, one, len + one, dp) % MOD)) % MOD;

        return dp[len] = (ans % MOD);
    }
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        vector<int> dp(high + 1, -1);
        return solve(low, high, zero, one, 0, dp);
    }
};