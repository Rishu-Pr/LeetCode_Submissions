class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int s = hand.size();
        if(s % groupSize != 0){
            return false;
        }
        map<int, int> map;
        for(int x : hand){
            map[x]++;
        }
        
        for (const auto& [k, v] : map) {
            if(v == 0) continue;
                for(int i = 1; i < groupSize; i++){
                    if(!map.count(k + i) || map[k + i] < v){
                        return false;
                    }
                    map[k + i] -= v;
                }
        }

        return true;
    }
};