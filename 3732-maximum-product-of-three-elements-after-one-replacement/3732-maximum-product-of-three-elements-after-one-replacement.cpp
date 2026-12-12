class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long n1 = abs(nums[0] * 1ll * nums[1]);
        long long n2 = abs(nums[0] * 1ll * nums[n - 1]);
        long long n3 = abs(nums[n - 1] * 1ll * nums[n - 2]);

        return max(n1, max(n2, n3)) * 1e5;
    }
};