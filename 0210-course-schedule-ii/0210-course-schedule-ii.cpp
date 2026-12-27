class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> Adj;
        int n = numCourses;
        for(auto& pre : prerequisites){
            int u = pre[0];
            int v = pre[1];
            Adj[v].push_back(u);
        }

        vector<int> inDeg(n, 0);
        for(int i = 0; i < n; i++){
            for(int x : Adj[i]){
                inDeg[x]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < n; i++){
            if(inDeg[i] == 0){
                q.push(i);
            }
        }
        vector<int> ans;
        int visitCnt = 0;
        while(!q.empty()){
            int cur = q.front(); q.pop();
            ans.push_back(cur);
            visitCnt++;

            for(auto& x : Adj[cur]){
                inDeg[x]--;
                if(inDeg[x] == 0){
                    q.push(x);
                }
            }
        }

        if(visitCnt != n){
            return {};
        }
        return ans;
    }
};