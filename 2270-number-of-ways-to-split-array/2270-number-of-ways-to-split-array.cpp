class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long ttl = 0;
        int s = nums.size();
        for (int x : nums){
            ttl += x;
        }

        long long sum = 0;
        int cnt = 0;
        for (int i = 0; i < s - 1; i++) {
            sum += nums[i];
            if (2 * sum >= ttl) {
                cnt++;
            }
        }
        return cnt;
    }
};