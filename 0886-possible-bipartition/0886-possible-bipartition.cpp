class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> graph(n + 1);
        for (int i = 0; i < dislikes.size(); i++) {
            int u = dislikes[i][0];
            int v = dislikes[i][1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        int A = 1e5;
        unordered_map<int, int> map;
        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++) {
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