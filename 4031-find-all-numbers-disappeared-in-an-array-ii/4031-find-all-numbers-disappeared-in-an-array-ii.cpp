class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        vector<int> V;
        for(int i = lower; i <= upper; i++){
            V.push_back(i);
        }

        for(int x : nums){
            if(x >= lower && x <= upper){
                V[x - lower] = 0;
            }
        }

        vector<vector<int>> ans;
        int Vsize = V.size();
        int allZero = 1;
        for(int i = 0; i < Vsize; i++){
            if(V[i]){
                allZero = 0;
                break;
            }
        }
        if(allZero){
            return ans;
        }
        int l = 0;
        int r = 0;
        while(r < Vsize){
            if(V[r] == 0){
                if(l < r){
                    ans.push_back({V[l], V[r - 1]});
                }
                l = r + 1;
            }
            r++;
        }
        if(l < r){
            ans.push_back({V[l], V[r - 1]});
        }
        return ans;
    }
};