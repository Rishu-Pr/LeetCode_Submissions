/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        unordered_map<int, int> points;
        unordered_map<int, vector<int>> conn;

        for(int i = 0; i < employees.size(); i++){
            points[employees[i]->id] = employees[i]->importance;
            conn[employees[i]->id] = employees[i]->subordinates;
        }

        int ans = 0;
        queue<int> q;
        q.push(id);
        

        while(!q.empty()){
            int curr = q.front(); q.pop();
            ans += points[curr];

            for(int x : conn[curr]){
                q.push(x);
            }
        }

        return ans;
    }
};