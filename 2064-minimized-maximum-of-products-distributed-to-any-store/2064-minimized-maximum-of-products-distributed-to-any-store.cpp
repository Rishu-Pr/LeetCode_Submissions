class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int l = 1;
        int h = *max_element(quantities.begin(), quantities.end());
        int ans = h;

        while (l <= h) {
            long long cnt = 0;
            int m = l + (h - l) / 2;

            for (int x : quantities) {
                cnt += (x + m - 1) / m;
            }

            if (cnt <= n) {
                ans = m;
                h = m - 1;
            } 
            else {
                l = m + 1;
            }
        }
        return ans;
    }
};