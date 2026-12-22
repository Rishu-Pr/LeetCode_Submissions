class Solution {
    // bool isVowel(char c){
    //     if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
    //         return true;
    //     }
    //     return false;
    // }
public:
    int maxVowels(string s, int k) {
        int vcnt = 0;
        int size = s.size();
        for(int i = 0; i < k; i++){
            char c = s[i];
            if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
                vcnt++;
            }
        }
        int maxV = vcnt;
        int t = 0;
        for(int i = k; i < size; i++){
            char c = s[t];
            if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
                vcnt--;
            }
            c = s[i];
            if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
                vcnt++;
            }
            t++;
            maxV = max(maxV, vcnt);
        }

        return maxV;
    }
};