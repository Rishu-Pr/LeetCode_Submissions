class Solution {
public:
    vector<int> maxScoreIndices(vector<int>& nums) {
        int cnt1 = accumulate(nums.begin(), nums.end(), 0);
        int cnt0 = 0;
        int maxV = 0;
        unordered_map<int, int> map;

        maxV = cnt1;
        map[0] = cnt1;
        for(int i = 0; i < nums.size(); i++){
            int x = nums[i];
            if(x){
                cnt1--;
            }
            else{
                cnt0++;
            }
            map[i + 1] = cnt0 + cnt1;
            maxV = max(maxV, cnt0 + cnt1);
        }
        vector<int> ans;
        for(auto &[a,b] : map){
            if(b == maxV){
                ans.push_back(a);
            }
        }

        return ans;
    }
};