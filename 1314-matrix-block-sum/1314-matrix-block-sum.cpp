class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> temp(m, vector<int>(n, 0));

        for(int i = 0; i < m; i++){
            int sum = 0;
            for(int j = 0; j < n; j++){
                sum += mat[i][j];
                temp[i][j] = sum;
            }
        }

        vector<vector<int>> Ans(m, vector<int>(n, 0));
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int r1 = max(0, i - k);
                int r2 = min(m - 1, i + k);
                int c1 = max(0, j - k);
                int c2 = min(n - 1, j + k);

                for (int row = r1; row <= r2; row++) {
                    Ans[i][j] += temp[row][c2] - (c1 > 0 ? temp[row][c1 - 1] : 0);
                }
            }
        }

        return Ans;

    }
};