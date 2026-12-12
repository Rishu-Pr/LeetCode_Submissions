class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> map;

        for(int i: nums){
            map[i]++;
        }

        vector<int> res;
        for(int i = 1; i <= n; i++){
            if(!map.count(i)){
                res.push_back(i);
            }
        }

        return res;
    }
};