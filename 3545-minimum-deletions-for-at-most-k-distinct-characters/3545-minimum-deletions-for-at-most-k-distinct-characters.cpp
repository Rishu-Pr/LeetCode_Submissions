class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> V(26, 0);
        int t = 0;
        for(char x : s){
            V[x - 'a']++;
            if(V[x - 'a'] == 1){
                t++;
            }
        }
        sort(V.begin(), V.end());
        int i = 0;
        while(V[i] == 0){
            i++;
        }
        if(t > k) i += (t - k);
        int cnt = 0;
        for(int p = 0; p < i; p++){
            cnt += V[p];
        }

        return cnt;
    }
};