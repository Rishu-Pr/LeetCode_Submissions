class Solution {
public:
    int partitionString(string s) {
        vector<int> V(26, 0);
        int cnt = 0;
        for(int i = 0; i < s.size(); i++){
            char c = s[i];
            if(V[c - 'a']){
                cnt++;
                fill(V.begin(), V.end(), 0);
            }
            V[c - 'a']++;
        }
        return cnt + 1;
    }
};