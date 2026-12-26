class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> cnt(101, 0);
        for(int x : bulbs){
            cnt[x]++;
        }
        
        vector<int> ans;
        for(int i = 1; i < 101; i++){
            if(cnt[i] % 2){
                ans.push_back(i);
            }
        }
        return ans;
    }
};