class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(), nums.end());
        if(nums.size() == k){
            return l;
        }
        int h = accumulate(nums.begin(), nums.end(), 0);
        int ans = h;

        while(l <= h){
            int m = l + (h - l) / 2;
            int cnt = 1;
            int sum = 0;

            for(int x : nums){
                sum += x;
                if(sum > m){
                    sum = x;
                    cnt++;
                }
            }

            if(cnt <= k){
                ans = m;
                h = m - 1;
            }
            else{
                l = m + 1;
            }
        }

        return ans;
    }
};