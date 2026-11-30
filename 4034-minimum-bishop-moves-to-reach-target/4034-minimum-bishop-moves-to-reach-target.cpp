class Solution {
public:
    int minBishopMoves(vector<int>& source, vector<int>& target) {
        int sumS = source[0] + source[1];
        int sumT = target[0] + target[1];
        
        int diff1 = source[0] - target[0];
        int diff2 = source[1] - target[1];

        if((sumS % 2) != (sumT % 2)){
            return -1;
        }
        else if(abs(diff1) == abs(diff2)){
            return 1;
        }
        else{
            return 2;
        }
    }
};