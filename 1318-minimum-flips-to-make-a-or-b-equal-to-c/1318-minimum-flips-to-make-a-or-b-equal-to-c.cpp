class Solution {
public:
    int minFlips(int a, int b, int c) {
        vector<int> Vans(31, 0);
        vector<int> Vchng(31, 0);
        for(int i = 0; i < 31; i++){
            Vans[i] = c % 2;
            c /= 2;
        }

        for(int i = 0; i < 31; i++){
            Vchng[i] = (a % 2) + (b % 2);
            a /= 2;
            b /= 2;
        }
        int cng = 0;
        for(int i = 0; i < 31; i++){
            if(Vans[i] == 0){
                cng += Vchng[i];
            }
            else{
                if(Vchng[i] == 0){
                    cng++;
                }
            }
        }

        return cng;
    }
};