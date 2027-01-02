class Solution {
public:
    int secondHighest(string s) {
        int lar = -1;
        int seclar = -1;

        for(char c : s){
            if(c >= '0' && c <= '9'){
                if((c - '0') > lar){
                    seclar = lar;
                    lar = c - '0';
                }
                else if((c - '0') > seclar && (c - '0') != lar){
                    seclar = c - '0';
                }
            }
        }
        return seclar;
    }
};