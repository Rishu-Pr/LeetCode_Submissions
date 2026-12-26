class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
        vector<int> maxV = nums;
        for(int i = 1; i < nums.size(); i++){
            maxV[i] = max(maxV[i], maxV[i - 1]);
        }

        vector<int> minV = nums;
        for(int i = nums.size() - 2; i >= 0; i--){
            minV[i] = min(minV[i], minV[i + 1]);
        }

        for(int i = 0; i < nums.size() - 1; i++){
            if(maxV[i] <= minV[i + 1]){
                return i + 1;
            }
        }
        return -1;
    }
};