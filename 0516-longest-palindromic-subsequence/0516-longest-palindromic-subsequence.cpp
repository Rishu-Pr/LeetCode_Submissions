class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int size = s.size();
        vector<vector<int>> dp(size, vector<int>(size, 0));

        for(int i = 0; i < size; i++){
            dp[i][i] = 1;
        }
        for(int L = 1; L < size; L++){
            for(int i = 0; i < size - L; i++){
                int j = L + i;
                if(s[i] == s[j]){
                    dp[i][j] = 2 + dp[i + 1][j - 1];
                }
                else{
                    dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
                }
            }
        }

        return dp[0][size - 1];
    }
};