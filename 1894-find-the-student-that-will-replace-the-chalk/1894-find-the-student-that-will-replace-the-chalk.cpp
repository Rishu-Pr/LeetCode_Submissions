class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        int s = chalk.size();
        long long sum = 0;
 
        for(int i = 0; i < s; i++){
            sum += chalk[i];
        }
        k %= sum;
        for(int i = 0; i < s; i++){
            int x = chalk[i];
            if(k < x){
                return i;
            }
            else{
                k -= x;
            }
        }

        return -1;
    }
};