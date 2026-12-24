class Solution {
public:
    long long appealSum(string s) {
        vector<int> V(26, -1);
        long long ttl = 0;
        long long curr = 0;
        int size = s.size();
        for(int i = 0; i < size; i++){
            curr += i - V[s[i] - 'a'];
            V[s[i] - 'a'] = i;
            ttl += curr;
        }

        return ttl;
    }
};