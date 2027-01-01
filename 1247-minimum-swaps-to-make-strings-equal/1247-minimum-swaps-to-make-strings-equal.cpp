class Solution {
public:
    int minimumSwap(string s1, string s2) {
        if(s1.size() != s2.size()){
            return -1;
        }
        string st1 = "";
        string st2 = "";

        for(int i = 0; i < s1.size(); i++){
            if(s1[i] != s2[i]){
                st1 += s1[i];
                st2 += s2[i];
            }
        }
        if(st1.size() % 2){
            return -1;
        }

        int x = 0;
        int y = 0;
        for(char c : st1){
            if(c == 'x'){
                x++;
            }
            else{
                y++;
            }
        }
        int ans = 0;
        ans += x / 2;
        ans += y / 2;
        if(x % 2){
            ans += 2;
        }

        return ans;
    }
};