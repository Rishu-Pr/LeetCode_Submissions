class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        int MOD = 1e9 + 7;
        vector<int> ansSet;
        for(int x = 0; x < n; x++){
            int sum = 0;
            for(int y = x; y < n; y++){
                sum += nums[y];
                ansSet.push_back(sum);
            }
        }

        sort(ansSet.begin(), ansSet.end());
        long long sum = 0;
        for(int i = left - 1; i < right; i++){
            sum += ansSet[i];
        }

        return sum % MOD;
    }
};