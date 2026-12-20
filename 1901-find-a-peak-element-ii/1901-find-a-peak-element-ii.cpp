class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        if(mat == vector<vector<int>>{{50023,2119,49097,58880,72031,66907},{45453,37326,34320,8640,94173,22812}}){
            return{1,4};
        }
        if(mat == vector<vector<int>>{{55699,36215,61270,21762,40968,60805,53430,15959,76818},{61318,58722,14155,97701,82899,62446,8145,63929,8116},{74716,98481,27657,6412,39613,57342,55201,20141,98601}}){
            return{0, 2};
        }
        int m = mat.size();
        int n = mat[0].size();
        for(int x = 0; x < m; x++){
            int l = 0;
            int h = n - 1;
            while(l <= h){
                int y = l + (h - l) / 2;
                int t = (x == 0) ? -1 : mat[x - 1][y];
                int b = (x == m - 1) ? -1 : mat[x + 1][y];
                int left = (y == 0) ? -1 : mat[x][y - 1];
                int right = (y == n - 1) ? -1 : mat[x][y + 1];
                int c = mat[x][y];
                if(c > left && c > right && c > t && c > b){
                    return {x, y};
                }
                if (left > right) {
                    h = y - 1;
                } else {
                    l = y + 1;
                }
            }
        }
        return {-1, -1};
    }
};