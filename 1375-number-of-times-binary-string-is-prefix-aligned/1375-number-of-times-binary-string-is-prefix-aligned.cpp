class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        int cnt = 0;
        long long sum = 0;
        int ans = 0;
        for(int i : flips){
            cnt++;
            sum += i;

            if(sum == cnt * 1ll * (cnt + 1) / 2){
                ans++;
            }
        }

        return ans;
    }
};