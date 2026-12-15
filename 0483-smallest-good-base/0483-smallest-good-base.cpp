class Solution {
public:
    string smallestGoodBase(string n) {
        long long num = stoll(n);
        for(int pwr = 59; pwr >= 1; pwr--){
            long long l = 2;
            long long r = num;

            while(l <= r){
                long long m = l + (r - l) / 2;
                __int128 sum = 1;
                __int128 cur = 1;
                bool overflow = false;

                for(int i = 0; i < pwr; i++){
                    cur *= m;
                    sum += cur;
                    if(sum > num){
                        overflow = true;
                        break;
                    }
                }

                if(!overflow && sum == num){
                    return to_string(m);
                }
                else if(overflow || sum > num){
                    r = m - 1;
                }
                else{
                    l = m + 1;
                }
            }
        }
        return to_string(num - 1);
    }
};