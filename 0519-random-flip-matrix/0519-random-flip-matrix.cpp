class Solution {
public:
    vector<pair<int, int>>change;
    vector<vector<int>> mat;
    int m1 = 0;
    int n1 = 0;
    Solution(int m, int n) {
        mat.resize(m);
        for(int i = 0; i < m; i++){
            mat[i].resize(n, 0);
        }
        m1 = m;
        n1 = n;
    }
    
    vector<int> flip() {
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<int> dist1(0, m1 - 1);
        uniform_int_distribution<int> dist2(0, n1 - 1);
        int a = dist1(gen);
        int b = dist2(gen);
        while(mat[a][b]){
            a = dist1(gen);
            b = dist2(gen);
        }
        
        mat[a][b] = 1;
        change.push_back({a,b});
        return {a, b};
    }
    
    void reset() {
        for(auto [u,v] : change){
            mat[u][v] = 0;
        }
        change.clear();
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(m, n);
 * vector<int> param_1 = obj->flip();
 * obj->reset();
 */