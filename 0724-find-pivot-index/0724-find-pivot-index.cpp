class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int lSum = 0;
        int rSum = 0;
        for(int i = 1; i < nums.size(); i++){
            rSum += nums[i];
        }
        if(lSum == rSum){
            return 0;
        }
        for(int i = 1; i < nums.size(); i++){
            lSum += nums[i - 1];
            rSum -= nums[i];
            if(lSum == rSum){
                return i;
            }
        }

        return -1;
    }
};