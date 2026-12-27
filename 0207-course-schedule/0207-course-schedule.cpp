class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        unordered_map<int, vector<int>> Adj;
        for(auto& edge : prerequisites){
            int u = edge[0];
            int v = edge[1];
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
        int visitedCount = 0;

        while(!q.empty()){
            int cur = q.front(); q.pop();
            visitedCount++;

            for(int x : Adj[cur]){
                inDeg[x]--;
                if(inDeg[x] == 0){
                    q.push(x);
                }
            }
        }

        return visitedCount == n;
    }
};