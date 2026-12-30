class Solution {
    vector<double> oprn(double a, double b){
        vector<double> ans;
        ans.push_back(a + b);
        ans.push_back(a - b);
        ans.push_back(a * b);
        if (fabs(b) > 1e-6) ans.push_back(a / b);
        ans.push_back(b - a);
        if (fabs(a) > 1e-6) ans.push_back(b / a);
        return ans;
    }
    bool solve(vector<double>& cards) {
        int n = cards.size();
        if (n == 1) return fabs(cards[0] - 24.0) < 1e-6;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                vector<double> next;
                for (int k = 0; k < n; k++) {
                    if (k != i && k != j) next.push_back(cards[k]);
                }
                for (double val : oprn(cards[i], cards[j])) {
                    next.push_back(val);
                    if (solve(next)) return true;
                    next.pop_back();
                }
            }
        }
        return false;
    }
public:
    bool judgePoint24(vector<int>& cards) {
        vector<double> nums(cards.begin(), cards.end());
        return solve(nums);
    }
};