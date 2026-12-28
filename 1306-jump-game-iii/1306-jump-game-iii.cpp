class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        vector<bool> visited(arr.size(), false);
        queue<int> q;
        q.push(start);

        while(!q.empty()){
            int c = q.front(); q.pop();
            if(arr[c] == 0){
                return true;
            }
            visited[c] = true;
            if(arr[c] + c < arr.size()){
                if(!visited[arr[c] + c]){
                    q.push(arr[c] + c);
                }
            }
            if(c - arr[c] >= 0){
                if(!visited[c - arr[c]]){
                    q.push(c - arr[c]);
                }
            }
        }

        return false;
    }
};