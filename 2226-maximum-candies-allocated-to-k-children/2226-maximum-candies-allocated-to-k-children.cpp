class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        long long sum = 0;
        for(int x : candies){
            sum += x;
        }
        if(sum < k){
            return 0;
        }
        
        int h = *max_element(candies.begin(), candies.end());
        int l = 1;

        int ans = 0;
        while(l <= h){
            int m = l + (h - l) / 2;
            long long cnt = 0;
            for(int x : candies){
                cnt += x / m;
            }

            if(cnt >= k){
                ans = m;
                l = m + 1;
            }
            else{
                h = m - 1;
            }
        }

        return ans;
    }
};