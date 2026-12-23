class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(), potions.end());
        vector<int> ans;
        int size = potions.size();
        for(int spell : spells){
            int l = 0;
            int r = size - 1;
            int idx = r + 1;
            while(l <= r){
                int m = l + (r - l) / 2;
                long long res = spell * 1ll * potions[m];
                if(res < success){
                    l = m + 1;
                }
                else{
                    idx = m;
                    r = m - 1;
                }
            }
            ans.push_back(size - idx);
        }
        return ans;
    }
};