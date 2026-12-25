class Solution {
    bool isV(char c){
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int qsize = queries.size();
        int wsize = words.size();
        vector<int> cnt(wsize, 0);
        for(int i = 0; i < wsize; i++){
            string s = words[i];
            if(isV(s.front()) && isV(s.back())){
                cnt[i] = 1;
            }
        }
        for(int i = 1; i < wsize; i++){
            cnt[i] += cnt[i - 1];
        }

        vector<int> ans(qsize, 0);
        for(int i = 0; i < qsize; i++){
            int u = queries[i][0];
            int v = queries[i][1];
            if(u == 0){
                ans[i] = cnt[v];
            }
            else{
                ans[i] = cnt[v] - cnt[u - 1];
            }
        }
        return ans;
    }
};