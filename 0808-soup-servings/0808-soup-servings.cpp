class Solution {
    double solve(int A, int B, vector<vector<double>>& dp){
        if(A == 0 && B == 0){
            return 0.5;
        }
        if(A == 0){
            return 1;
        }
        if(B == 0){
            return 0;
        }
        if(dp[A][B] != -1){
            return dp[A][B];
        }

        double ans = 0;
        ans += 0.25 * solve(((A >= 100) ? A - 100: 0), B, dp);
        ans += 0.25 * solve(((A >= 75) ? A - 75: 0) , ((B >= 25) ? B - 25 : 0), dp);
        ans += 0.25 * solve(((A >= 50) ? A - 50: 0) , ((B >= 50) ? B - 50 : 0), dp);
        ans += 0.25 * solve(((A >= 25) ? A - 25: 0) , ((B >= 75) ? B - 75 : 0), dp);
        
        return dp[A][B] = ans;
    }
public:
    double soupServings(int n) {
        if(n >= 5000) return 1;
        vector<vector<double>> dp(n + 1, vector<double>(n + 1, -1));
        return solve(n, n, dp);
    }
};