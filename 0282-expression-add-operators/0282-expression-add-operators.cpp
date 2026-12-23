class Solution {
    void func(string& num, vector<string>& ans, string& temp, int idx, long long val, long long prev, int target) {
        if (idx >= num.size()) {
            if (val == target) {
                ans.push_back(temp);
            }
            return;
        }

        // Addition
        for (int i = 1; i <= num.size() - idx; i++) {
            string t = num.substr(idx, i);
            if (t.size() > 1 && t[0] == '0') {
                break;
            }
            long long curr = stoll(t);
            temp += '+';
            temp += t;
            val += curr;
            func(num, ans, temp, idx + i, val, curr, target);
            val -= curr;
            temp.erase(temp.size() - i);
            temp.pop_back();
        }

        // Multiplication
        for (int i = 1; i <= num.size() - idx; i++) {
            string t = num.substr(idx, i);
            if (t.size() > 1 && t[0] == '0') {
                break;
            }
            long long curr = stoll(t);
            temp += '*';
            temp += t;
            long long nextVal = (val - prev) + (prev * curr);
            func(num, ans, temp, idx + i, nextVal, prev * curr, target);
            temp.erase(temp.size() - i);
            temp.pop_back();
        }

        // Subtraction
        for (int i = 1; i <= num.size() - idx; i++) {
            string t = num.substr(idx, i);
            if (t.size() > 1 && t[0] == '0') {
                break;
            }
            long long curr = stoll(t);
            temp += '-';
            temp += t;
            val -= curr;
            func(num, ans, temp, idx + i, val, -curr, target);
            val += curr;
            temp.erase(temp.size() - i);
            temp.pop_back();
        }
    }

public:
    vector<string> addOperators(string num, int target) {
        vector<string> ans;
        for (int i = 1; i <= num.size(); i++) {
            string temp = num.substr(0, i);
            if (temp.size() > 1 && temp[0] == '0') {
                break;
            }
            long long val = stoll(temp);
            func(num, ans, temp, i, val, val, target);
        }
        return ans;
    }
};