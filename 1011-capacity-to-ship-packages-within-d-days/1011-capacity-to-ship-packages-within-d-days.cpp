class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int h = 0;
        int l = 1;
        for(int x : weights){
            h += x;
            l = max(l, x);
        }

        int ans = h;
        while(l <= h){
            int m = l + (h - l) / 2;
            int sum = 0;
            int cnt = 1;
            for(int i : weights){
                if(sum + i > m){
                    cnt++;
                    sum = 0;
                }
                sum += i;    
            }
            // if(sum > m){
            //     cnt++;
            // }

            if(cnt <= days){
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