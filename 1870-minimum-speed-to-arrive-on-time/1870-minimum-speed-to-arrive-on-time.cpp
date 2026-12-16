class Solution {
public:
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int s = dist.size();
        if (hour <= s - 1) {
            return -1;
        }

        int l = 1;
        int r = 1e7;
        int ans = -1;

        while(l <= r){
            int m = l + (r - l) / 2;
            double cnt = 0;
            for(int i = 0; i < s; i++){
                cnt += ((i < s - 1) ? ceil((double)dist[i] / m) : (double)dist[i] / m);
            }

            if(cnt <= hour){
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