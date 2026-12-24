class Solution {
    bool isV(char c){
        return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
    }
public:
    long long countVowels(string word) {
        long long cnt = 0;
        int size = word.size();
        for(int i = 1; i <= size; i++){
            if(isV(word[i - 1])){
                cnt += i * 1ll * (size - i + 1);
            }
        }

        return cnt;
    }
};