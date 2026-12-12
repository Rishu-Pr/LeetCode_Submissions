class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> map;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            map[nums[i]] = i;
        }

        for (auto& op : operations) {
            int u = op[0];
            int v = op[1];
            map[v] = map[u];
            map.erase(u);
        }

        for (auto& [val, idx] : map) {
            nums[idx] = val;
        }

        return nums;
    }
};