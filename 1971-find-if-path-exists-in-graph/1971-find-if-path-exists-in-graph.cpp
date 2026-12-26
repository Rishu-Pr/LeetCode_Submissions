class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int, vector<int>> Adj;
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            Adj[u].push_back(v);
            Adj[v].push_back(u);
        }

        vector<bool> visited(n, false);

        queue<int> q;
        q.push(source);
        visited[source] = true;

        while(!q.empty()){
            int cur = q.front(); q.pop();
            if(cur == destination){
                return true;
            }
            for(auto x : Adj[cur]){
                if(!visited[x]){
                    q.push(x);
                    visited[x] = true;
                }
            }

        }

        return false;
    }
};