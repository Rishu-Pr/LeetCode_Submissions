class Solution {
public:
    vector<int> numsSameConsecDiff(int n, int k) {
        vector<int> res;
        queue<int> q;

        for(int i = 1; i <= 9; i++){
            q.push(i);
        }

        int len = 1;
        while(!q.empty() && len < n){
            int s = q.size();
            for(int i = 0; i < s; i++){
                int curr = q.front(); q.pop();
                int lastE = curr % 10;
                if(lastE + k < 10){
                    q.push(curr * 10 + lastE + k);
                }
                if(k != 0 && lastE - k >= 0){
                    q.push(curr * 10 + lastE - k);
                }
            }
            len++;
        }

        while(!q.empty()){
            res.push_back(q.front());
            q.pop();
        }

        return res;
    }
};