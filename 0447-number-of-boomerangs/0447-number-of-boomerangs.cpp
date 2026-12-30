class Solution {
public:
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int ans = 0;
        for(int i = 0; i < points.size(); i++){
            int x1 = points[i][0];
            int y1 = points[i][1];
            unordered_map<int, int> map;
            for(int i = 0; i < points.size(); i++){
                int x2 = points[i][0];
                int y2 = points[i][1];
                int res = (x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1);
                map[res]++;
            }
            for(auto& [u, v] : map){
                ans += v * (v - 1);
            }
        }

        return ans;
    }
};