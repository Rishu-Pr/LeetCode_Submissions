class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k <= 1){
            return 0;
        }
        int cnt = 0;
        int prd = 1;
        int s = nums.size();
        int t = 0;
        for(int i = 0; i < s; i++){
            prd *= nums[i];
            while (prd >= k && t <= i) {
                cnt += s - i;
                prd /= nums[t];
                t++;
            }
        }

        return (s * (s + 1) / 2) - cnt;
    }
};