class Solution {
    int solve(int n, int m, int idx, vector<vector<int>>& students, vector<vector<int>>& mentors, vector<bool>& visited){
        if(idx >= n){
            return 0;
        }
        int maxVal = 0;
        for(int i = 0; i < m; i++){
            int val = 0;
            if(!visited[i]){
                for(int k = 0; k < students[0].size(); k++){
                    val += (students[idx][k] == mentors[i][k]);
                }
                visited[i] = true;
                maxVal = max(maxVal, val + solve(n ,m ,idx + 1, students,mentors,visited));
                visited[i] = false;
            }
        }

        return maxVal;
    }
public:
    int maxCompatibilitySum(vector<vector<int>>& students, vector<vector<int>>& mentors) {
        int n = students.size();
        int m = mentors.size();
        vector<bool> visited(m, false);
        int ans = solve(n, m, 0, students, mentors, visited);
        return ans;
    }
};