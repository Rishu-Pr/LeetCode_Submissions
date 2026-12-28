class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int A = 1e5;
        unordered_map<int, int> map;
        vector<bool> visited(graph.size(), false);

        for (int i = 0; i < graph.size(); i++) {
            if (visited[i]) continue;

            queue<int> q;
            q.push(i);
            visited[i] = true;
            map[i] = A;

            while (!q.empty()) {
                int c = q.front(); q.pop();

                for (int x : graph[c]) {
                    if (visited[x] && map[x] == map[c]) {
                        return false;
                    }
                    if (!visited[x]) {
                        visited[x] = true;
                        map[x] = -map[c];
                        q.push(x);
                    }
                }
            }
        }
        return true;
    }
};