class Solution {
    bool isVowel(char c){
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
            return true;
        }
        return false;
    }
public:
    int maxVowels(string s, int k) {
        int vcnt = 0;
        int size = s.size();
        for(int i = 0; i < k; i++){
            if(isVowel(s[i])){
                vcnt++;
            }
        }
        int maxV = vcnt;
        int t = 0;
        for(int i = k; i < size; i++){
            if(isVowel(s[t])){
                vcnt--;
            }
            if(isVowel(s[i])){
                vcnt++;
            }
            t++;
            maxV = max(maxV, vcnt);
        }

        return maxV;
    }
};