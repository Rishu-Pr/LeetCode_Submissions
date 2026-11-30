class Solution {
public:
    vector<pair<int, int>>change;
    vector<vector<int>> mat;
    int m1 = 0;
    int n1 = 0;
    mt19937 rng;
    Solution(int m, int n) {
        mat.resize(m);
        for(int i = 0; i < m; i++){
            mat[i].resize(n, 0);
        }
        m1 = m;
        n1 = n;
    }
    
    vector<int> flip() {
        uniform_int_distribution<int> dist1(0, m1 - 1);
        uniform_int_distribution<int> dist2(0, n1 - 1);
        int a = dist1(rng);
        int b = dist2(rng);
        while(mat[a][b]){
            a = dist1(rng);
            b = dist2(rng);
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