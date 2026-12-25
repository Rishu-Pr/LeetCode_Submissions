class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum = 0;
        int uniqCnt = 0;
        long long maxSum = 0;
        unordered_map<int, int> map;
        for(int i = 0; i < k; i++){
            sum += nums[i];
            map[nums[i]]++;
            if(map[nums[i]] == 1){
                uniqCnt++;
            }
        }
        if(uniqCnt == k){
            maxSum = max(maxSum, sum);
        }

        int t = 0;
        int s = k;
        while(s < nums.size()){
            sum += nums[s];
            sum -= nums[t];

            if(map.count(nums[t]) && map[nums[t]] == 1){
                uniqCnt--;
            }            
            map[nums[t]]--;
            map[nums[s]]++;
            if(map.count(nums[s]) && map[nums[s]] == 1){
                uniqCnt++;
            }
            if(uniqCnt == k){
                maxSum = max(maxSum, sum);
            }
            s++;
            t++;
        }

        return maxSum;
    }
};