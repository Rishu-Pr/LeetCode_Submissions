class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long cnt = 0;
        long long prd = 0;
        long long n = nums.size();
        int s = 0;
        
        int t = 0;
        for(int i = 0; i < n; i++){
            prd += nums[i];
            s++;
            while(prd * s >= k && t <= i){
                cnt += n - i;
                prd -= nums[t];
                t++;
                s--;
            }
        }

        return (n * (n + 1) / 2) - cnt;
    }
};