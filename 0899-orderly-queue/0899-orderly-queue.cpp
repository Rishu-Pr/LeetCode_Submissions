class Solution {
public:
    string orderlyQueue(string s, int k) {
        if(k > 1){
            sort(s.begin(), s.end());
            return s;
        }
        else{
            string minS = s;
            for(int i = 0; i < s.size(); i++){
                string temp = s.substr(i) + s.substr(0, i);
                cout << minS << '\n';
                minS = min(minS, temp);
            }
            return minS;
        }

        // return "";
    }
};