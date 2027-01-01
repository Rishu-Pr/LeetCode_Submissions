class Solution {
public:
    bool isItPossible(string word1, string word2) {
        vector<int> w1(26, 0);
        vector<int> w2(26, 0);
        for (char c : word1) {
            w1[c - 'a']++;
        }
        for (char c : word2) {
            w2[c - 'a']++;
        }
        int cnt1 = 0;
        int cnt2 = 0;
        for (int x : w1) {
            if (x != 0) {
                cnt1++;
            }
        }
        for (int x : w2) {
            if (x != 0) {
                cnt2++;
            }
        }

        if (abs(cnt1 - cnt2) > 2) {
            return false;
        }

        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < 26; j++) {
                if (w1[i] > 0 && w2[j] > 0) {
                    if (i == j) {
                        if (cnt1 == cnt2) {
                            return true;
                        }
                        continue;
                    }

                    int c1 = cnt1;
                    int c2 = cnt2;

                    if (w1[i] == 1) { c1--; }
                    if (w1[j] == 0) { c1++; }

                    if (w2[j] == 1) { c2--; }
                    if (w2[i] == 0) { c2++; }

                    if (c1 == c2) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};