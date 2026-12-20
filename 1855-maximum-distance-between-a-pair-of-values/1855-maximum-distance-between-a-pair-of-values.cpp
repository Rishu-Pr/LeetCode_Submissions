class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int ans = 0;
        int s1 = nums1.size();
        int s2 = nums2.size();
        for(int i = 0; i < s1; i++){
            int x = nums1[i];
            int l = i;
            int h = s2 - 1;
            while(l <= h){
                int m = l + (h - l) / 2;
                if(nums2[m] >= x){
                    ans = max(ans, m - i);
                    l = m + 1;
                }
                else{
                    h = m - 1;
                }
            }
        }

        return ans;
    }
};