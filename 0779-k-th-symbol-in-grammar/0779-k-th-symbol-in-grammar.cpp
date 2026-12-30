class Solution {
public:
    int kthGrammar(int n, int k) {
        int init = 0;
        while(n > 0){ 
            if(n == 1){
                return init;
            } 
            int ttl = int(pow(2, n - 1));
            if(k > ttl / 2){
                k -= ttl / 2;
                init ^= 1;
            }
            else{
                init ^= 0;
            }
            n--;
        }

        return init;
    }
};