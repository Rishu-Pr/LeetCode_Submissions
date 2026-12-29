class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        unordered_map<int, vector<int>> Adj;
        int n = Adj.size();
        for (const auto& s : stones) {
            int u = s[0], v = s[1] + 10001;
            Adj[u].push_back(v);
            Adj[v].push_back(u);
        }
        unordered_set<int> visited;

        int ans = 0;
        for(const auto& [i, j] : Adj){
            if(visited.count(i)) continue;

            ans++;
            queue<int> q;
            q.push(i);
            visited.insert(i);

            while(!q.empty()){
                int c = q.front(); q.pop();
                visited.insert(c);
                for(int x : Adj[c]){
                    if(!visited.count(x)){
                        visited.insert(x);
                        q.push(x);
                    }
                }
            }
        }

        return stones.size() - ans;
    }
};