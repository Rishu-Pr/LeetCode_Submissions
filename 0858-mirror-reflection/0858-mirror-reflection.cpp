class Solution {
public:
    int mirrorReflection(int p, int q) {
        int a = p;
        int b = q;
        while(b != 0){
            int temp = b;
            b = a % b;
            a = temp;
        }
        p = p / a;
        q = q / a;
        if(p % 2 == 0){
            return 2;
        }
        if(q % 2 == 0){
            return 0;
        }
        return 1;
    }
};