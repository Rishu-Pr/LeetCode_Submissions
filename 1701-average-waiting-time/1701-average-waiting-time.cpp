class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
        long long sum = customers[0][0] + customers[0][1];
        long long ans = customers[0][1];

        for(int i = 1; i < customers.size(); i++){
            if(sum > customers[i][0]){
                sum += customers[i][1];
                ans += sum - customers[i][0];
            }
            else{
                ans += customers[i][1];
                sum = customers[i][0] + customers[i][1];
            }
        }

        return (double)ans / customers.size();
    }
};