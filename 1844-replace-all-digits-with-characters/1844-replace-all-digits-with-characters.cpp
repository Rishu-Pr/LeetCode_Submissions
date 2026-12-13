class Solution {
    char shift(char c, char x){
        int steps = x - '0';
        return c + steps;
    }
public:
    string replaceDigits(string s) {
        for(int i = 0; i < s.size(); i++){
            if(i % 2){
                s[i] = shift(s[i - 1], s[i]);
            }
        }

        return s;
    }
};