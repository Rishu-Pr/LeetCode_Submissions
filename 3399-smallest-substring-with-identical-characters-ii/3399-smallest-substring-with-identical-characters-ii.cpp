class Solution {
public:
    int minLength(string s, int numOps) {
        vector<int> lengths;
        int cnt = 1;
        int size = s.size();
        for(int i = 1; i < size; i++){
            if(s[i] == s[i - 1]){
                cnt++;
            }
            else{
                lengths.push_back(cnt);
                cnt = 1;
            }
        }
        lengths.push_back(cnt);

        string compr = "1010";
        while(compr.size() < 1e5){
            compr += compr;
        }

        int pttrn1 = 0;
        for(int i = 0; i < size; i++){
            if(s[i] != compr[i]){
                pttrn1++;
            }
        }
        
        int pttrn2 = size - pttrn1;
        if(min(pttrn1, pttrn2) <= numOps){
            return 1;
        }

        int high = size;
        int low = 2;
        int ans = INT_MAX;
        while(low <= high){
            int mid = (high + low) / 2;
            int flips = 0;
            for(int i : lengths){
                flips += i / (mid + 1);
            }
            if(flips <= numOps){
                ans = min(ans, mid);
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return ans;
    }
};