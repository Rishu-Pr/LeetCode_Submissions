class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        long long INF = 1e15;
        vector<vector<long long>> V(26, vector<long long>(26, INF));
        for(int i = 0; i < 26; i++){
            V[i][i] = 0;
        }
        for(int i = 0; i < original.size(); i++){
            int idxA = original[i] - 'a';
            int idxB = changed[i] - 'a';
            V[idxA][idxB] = min(V[idxA][idxB], (long long)cost[i]);
        }
        for(int k = 0; k < 26; k++){
            for(int i = 0; i < 26; i++){
                for(int j = 0; j < 26; j++){
                    if(V[i][k] < INF && V[k][j] < INF){
                        V[i][j] = min(V[i][j], V[i][k] + V[k][j]);
                    }
                }
            }
        }
        long long minV = 0;
        for(int i = 0; i < source.size(); i++){
            int idxA = source[i] - 'a';
            int idxB = target[i] - 'a';
            if(V[idxA][idxB] == INF){
                return -1;
            }
            minV += V[idxA][idxB];
        }
        return minV;
    }
};