class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        int MOD = 1e9 + 7;
        long long l = 1;
        long long h = 1LL * min(a, b) * n;
        long long ans = h;

        while (l <= h) {
            long long m = l + (h - l) / 2;
            long long val = (m / a) + (m / b) - (m / lcm(a, b));

            if (val >= n) {
                ans = m;
                h = m - 1;
            } else {
                l = m + 1;
            }
        }
        return ans % MOD;
    }
};