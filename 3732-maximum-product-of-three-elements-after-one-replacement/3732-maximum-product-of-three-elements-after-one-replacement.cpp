class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int n1 = 0;
        int n2 = 0;

        for(int i = 0; i < n; i++){
            int x = abs(nums[i]);
            if(x > n1){
                n2 = n1;
                n1 = x;
            }
            else if(x > n2){
                n2 = x;
            }
        }


        return n1 * 1ll * n2 * 1e5;
    }
};