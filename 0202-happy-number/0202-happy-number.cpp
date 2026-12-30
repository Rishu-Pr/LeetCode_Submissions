class Solution {
    int Happy(int n){
        int res = 0;
        while(n > 0){
            int dig = n % 10;
            res += dig * dig;
            n /= 10;
        }
        return res;
    }
public:
    bool isHappy(int n) {
        unordered_set<int> visited;

        while(!visited.count(n)){
            if(n == 1){
                return true;
            }
            visited.insert(n);
            n = Happy(n);
        }
        return false;
    }
};