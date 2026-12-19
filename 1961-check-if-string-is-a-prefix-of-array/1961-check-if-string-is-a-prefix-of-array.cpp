class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp;
        for(string t : words){
            temp += t;
            if(s == temp){
                return true;
            }
        }
        return false;
    }
};