class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        vector<int> avail;
        sort(banned.begin(), banned.end());
        int bIdx = 0;
        for(int i = 1; i <= n; i++){
            if(bIdx < banned.size() && i == banned[bIdx]){
                while(bIdx < banned.size() && i == banned[bIdx]){
                    bIdx++;
                }
            }
            else{
                avail.push_back(i);
            }
        }

        int i = 0;
        int cnt = 0;
        while(i < avail.size() && maxSum > 0 && avail[i] <= maxSum){
            cnt++;
            maxSum -= avail[i];
            i++;
        }

        return cnt;
    }
};