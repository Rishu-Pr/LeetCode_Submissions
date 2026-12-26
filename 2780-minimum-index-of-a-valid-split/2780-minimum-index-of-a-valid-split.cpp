class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        vector<int> temp = nums;
        sort(temp.begin(), temp.end());
        int cnt = 1;
        int maxCnt = 0;
        int elem = -1;
        for (int i = 1; i < temp.size(); i++) {
            if (temp[i] == temp[i - 1]) {
                cnt++;
            }
            else {
                if (cnt > maxCnt) {
                    maxCnt = cnt;
                    elem = temp[i - 1];
                }
                cnt = 1;
            }
        }
        if (cnt > maxCnt) {
            maxCnt = cnt;
            elem = temp.back();
        }

        int len1 = 0;
        int len2 = nums.size();
        int cnt1 = 0;
        int cnt2 = maxCnt;

        for(int i = 0; i < nums.size() - 1; i++){
            int x = nums[i];
            len1++;
            len2--;
            if(x == elem){
                cnt1++;
                cnt2--;
            }
            if((cnt1 > len1 / 2) && (cnt2 > len2 / 2)){
                return i;
            }
        }
        return -1;
    }
};