class Solution {
public:
    bool isPerfectSquare(int num) {
        long long rt = 1;
        while(rt * rt < num){
            rt++;
        }
        if(num != rt * rt){
            return false;
        }
        return true;
    }
};