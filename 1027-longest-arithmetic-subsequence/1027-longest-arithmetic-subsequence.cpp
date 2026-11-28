class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size();
        vector<unordered_map<int,int>> map(n);
        int ans = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < i; j++){
                int d = nums[j] - nums[i];
                map[i][d] = (map[j].count(d)) ? map[j][d] + 1 : 2;
                ans = max(ans, map[i][d]);
            }
        }

        return ans;
    }
};