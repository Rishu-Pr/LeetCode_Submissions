class Solution {
public:
    int minQueenMoves(vector<int>& source, vector<int>& target) {
        int diff1 = source[0] - target[0];
        int diff2 = source[1] - target[1];
        if(source[0] == target[0] && source[1] == target[1]){
            return 0;
        }
        if(source[0] == target[0] || source[1] == target[1] || abs(diff1) == abs(diff2)){
            return 1;
        }
        return 2;
    }
};