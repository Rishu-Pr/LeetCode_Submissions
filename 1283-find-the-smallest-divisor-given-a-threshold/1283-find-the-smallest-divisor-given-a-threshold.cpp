class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int l = 1;
        int r = *max_element(nums.begin(), nums.end());
        int ans = r;

        while(l <= r){
            int m = l + (r - l) / 2;
            int cnt = 0;

            for(int x : nums){
                cnt += (x + m - 1) / m;
            }
            if(cnt <= threshold){
                ans = m;
                r = m - 1;
            }
            else{
                l = m + 1;
            }
        }

        return ans;
    }
};