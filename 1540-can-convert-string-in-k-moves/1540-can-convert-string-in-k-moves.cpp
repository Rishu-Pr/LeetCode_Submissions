class Solution {
public:
    bool canConvertString(string s, string t, int k) {
        if(s.size() != t.size()){
            return false;
        }
        int size = s.size();
        vector<int> V(size, 0);
        for(int i = 0; i < size; i++){
            V[i] = ((t[i] - s[i]) + 26) % 26;
        }
        
        vector<int> move(26, 0);
        for(int i : V){
            move[i]++;
        }

        int cnt = 0;
        for(int i = 1; i < 26; i++){
            int x = move[i];
            if(x > 0){
                cnt = max(cnt, i + 26 * (x - 1));
            }
        }

        return (k >= cnt);
    }
};