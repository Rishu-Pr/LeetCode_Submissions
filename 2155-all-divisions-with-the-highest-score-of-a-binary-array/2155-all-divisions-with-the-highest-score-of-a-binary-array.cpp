class Solution {
public:
    vector<int> maxScoreIndices(vector<int>& nums) {
        int cnt1 = accumulate(nums.begin(), nums.end(), 0);
        int cnt0 = 0;
        int maxV = 0;

        maxV = cnt1;
        for(int i = 0; i < nums.size(); i++){
            int x = nums[i];
            if(x){
                cnt1--;
            }
            else{
                cnt0++;
            }
            maxV = max(maxV, cnt0 + cnt1);
        }
        
        vector<int> ans;
        cnt1 = accumulate(nums.begin(), nums.end(), 0);
        cnt0 = 0;
        if(cnt1 == maxV) ans.push_back(0);
        for(int i = 0; i < nums.size(); i++){
            int x = nums[i];
            if(x){
                cnt1--;
            }
            else{
                cnt0++;
            }
            if(cnt1 + cnt0 == maxV){
                ans.push_back(i + 1);
            }
        }

        return ans;
    }
};