class Solution {
    vector<int> solve(int l, int r, vector<int>& nums, vector<char>& opprn){
        if(l == r){
            return {nums[l]};
        }

        vector<int> ansV;
        for(int i = l; i < r; i++){
            vector<int> left = solve(l, i, nums, opprn);
            vector<int> right = solve(i + 1, r, nums, opprn);
            char opr = opprn[i];

            for(int a : left){
                for(int b : right){
                    int ans = 0;
                    if(opr == '+'){
                        ans = a + b;
                    } else if(opr == '-'){
                        ans = a - b;
                    } else{
                        ans = a * b;
                    }
                    ansV.push_back(ans);
                }
            }
        }
        return ansV;
    }

public:
    vector<int> diffWaysToCompute(string expression) {
        vector<int> nums;
        vector<char> opprn;
        for(int i = 0; i < expression.size(); i++){
            string temp = "";
            while(i < expression.size() && expression[i] >= '0' && expression[i] <= '9'){
                temp += expression[i];
                i++;
            }
            nums.push_back(stoi(temp));
            if(i < expression.size()){
                opprn.push_back(expression[i]);
            }
        }

        return solve(0, nums.size() - 1, nums, opprn);
    }
};