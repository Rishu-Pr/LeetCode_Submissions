class Solution {
public:
    int mirrorFrequency(string s) {
        vector<int> alpha(26, 0);
        vector<int> num(10, 0);

        for(char c : s){
            if(c >= '0' && c <= '9'){
                num[c - '0']++;
            }
            else{
                alpha[c - 'a']++;
            }
        }

        int cnt = 0;
        for(int i = 0; i < 13; i++){
            cnt += abs(alpha[i] - alpha[25 - i]);
        }
        for(int i = 0; i < 5; i++){
            cnt += abs(num[i] - num[9 - i]);
        }

        return cnt;
    }
};