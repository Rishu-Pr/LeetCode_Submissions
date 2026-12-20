class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        int s = chalk.size();
        vector<long long> c(s);
        for(int i = 0; i < s; i++){
            c[i] = chalk[i];
        }
        for(int i = 1; i < s; i++){
            c[i] += c[i - 1];
        }
        k %= c.back();
        for(int i = 0; i < s; i++){
            int x = c[i];
            if(k < x){
                return i;
            }
        }

        return -1;
    }
};