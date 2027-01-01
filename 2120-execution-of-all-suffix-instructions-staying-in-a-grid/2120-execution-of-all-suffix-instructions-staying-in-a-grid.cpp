class Solution {
public:
    vector<int> executeInstructions(int n, vector<int>& startPos, string s) {
        vector<int> ans;
        for(int i = 0; i < s.size(); i++){
            int x = startPos[0];
            int y = startPos[1];
            int cnt = 0;
            for(int j = i; j < s.size(); j++){
                char c = s[j];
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
                if(x < 0 || y < 0 || x >= n || y >= n){
                    break;
                }
                cnt++;
            }
            ans.push_back(cnt);
        }

        return ans;
    }
};