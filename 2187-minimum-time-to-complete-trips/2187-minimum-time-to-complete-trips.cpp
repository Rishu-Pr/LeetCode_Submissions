class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long l = 1;
        long long r = 1LL * *min_element(time.begin(), time.end()) * totalTrips;

        long long ans = r;
        while(l <= r){
            long long m = l + (r - l) / 2;
            long long cnt = 0;
            for(int i : time){
                cnt += (m / i);
            }
            if(cnt >= totalTrips){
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