class Solution {
public:
    bool hasAllCodes(string s, int k) {
        set<string> S;
        int i = 0;
        while(i + k <= s.size()){
            S.insert(s.substr(i, k));
            i++;
        }

        int ttl = int(pow(2, k));
        return (ttl == S.size());
    }
};