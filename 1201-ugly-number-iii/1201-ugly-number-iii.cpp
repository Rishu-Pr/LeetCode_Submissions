class Solution {
    auto safeLcm(long long x, long long y, long long h) {
        long long g = gcd(x, y);
        long long res = x / g;
        if (res > h / y) {
            return h + 1;
        }
        return res * y;
    };
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int MOD = 1e9 + 7;
        long long l = 1;
        long long h = 1LL * min(a, b) * n;
        long long ans = h;
        int lcmAB = safeLcm(a, b, h);
        int lcmBC = safeLcm(b, c, h);
        int lcmAC = safeLcm(a, c, h);
        int lcmABC = safeLcm(a, safeLcm(b, c, h), h);

        while (l <= h) {
            long long m = l + (h - l) / 2;
            long long val = (m / a) + (m / b) + (m / c) - (m / lcmAB) - (m / lcmBC) - (m / lcmAC) + (m / lcmABC);

            if (val >= n) {
                ans = m;
                h = m - 1;
            } else {
                l = m + 1;
            }
        }
        return ans;
    }
};