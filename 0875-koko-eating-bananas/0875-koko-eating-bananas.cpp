class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = 1;
        for(int i : piles){
            r = max(r, i);
        }

        int ans = r;
        while(l <= r){
            int m = l + (r - l) / 2;
            long long cnt = 0;
            for(int x : piles){
                cnt += ceil((double)x / m);
            }

            if(cnt <= h){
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