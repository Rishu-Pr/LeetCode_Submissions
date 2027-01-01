class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int xp = -1;
        int yp = -1;
        int x = 0;
        int y = 0;
        set<pair<int, int>> map;

        while(!map.count({x, y}) && x >= 0 && y >= 0 && x < n && y < m){
            char c = grid[x][y];
            xp = x;
            yp = y;
            if(c == 'R'){
                y++;
            }
            else if(c == 'L'){
                y--;
            }
            else if(c == 'U'){
                x--;
            }
            else{
                x++;
            }
            map.insert({xp, yp});
        }
        return {xp, yp};
    }
};