class Solution {
public:
    int minCost(int n) {
        return n * (n - 1) / 2;
    }
};
// class Solution {
//     int solve(int n, vector<int>& dp){
//         if(n == 1){
//             return 0;
//         }
//         if(dp[n] != -1){
//             return dp[n];
//         }
//         int ans = INT_MAX;
//         for(int i = 1; i < n; i++){
//             int a = i;
//             int b = n - i;
//             ans = min(ans, a * b + solve(a, dp) + solve(b, dp));
//         }

//         return dp[n] = ans;
//     }
// public:
//     int minCost(int n) {
//         vector<int> dp(n + 1, -1);
//         return solve(n, dp);
//     }
// };