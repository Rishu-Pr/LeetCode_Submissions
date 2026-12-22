class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        int s = nums.size();
        if(s % k) return false;

        map<int, int> map;
        for(int x : nums){
            map[x]++;
        }

        for(auto& [key, v] : map){
            if(v == 0){
                continue;
            }
            for(int i = 1; i < k; i++){
                if(!map.count(key + i) || map[key + i] < v){
                    return false;
                }
                map[key + i] -= v;
            }
        }

        return true;
    }
};