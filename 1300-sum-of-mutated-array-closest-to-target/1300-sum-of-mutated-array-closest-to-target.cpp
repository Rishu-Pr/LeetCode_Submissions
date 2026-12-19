class Solution {
public:
    int findBestValue(vector<int>& arr, int target) {
        int l = 1;
        int h = 0;
        for(int x : arr){
            h = max(h, x);
        }

        int ans = 0;
        int minDiff = target;
        while(l <= h){
            int m = l + (h - l) / 2;
            int sum = 0;
            for(int x : arr){
                sum += min(m, x);
            }

            if(abs(target - sum) < minDiff){
                ans = m;
                minDiff = abs(target - sum);
            }
            if(sum > target){
                h = m - 1;
            }
            else{
                l = m + 1;
            }
        }

        return ans;
    }
};