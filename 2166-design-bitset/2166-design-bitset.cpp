class Bitset {
public:
    vector<int> V;
    int isFlipped = 0;
    int s = 0;
    int count0 = 0;
    int count1 = 0;
    
    Bitset(int size) {
        V.resize(size, 0);
        s = size;
        count0 = size;
    }
    
    void fix(int idx) {
        if (!isFlipped) {
            if (V[idx] == 0) {
                V[idx] = 1;
                count1++;
                count0--;
            }
        }
        else {
            if (V[idx] == 1) {
                V[idx] = 0;
                count1++;
                count0--;
            }
        }
    }

    void unfix(int idx) {
        if (!isFlipped) {
            if (V[idx] == 1) {
                V[idx] = 0;
                count0++;
                count1--;
            }
        }
        else {
            if (V[idx] == 0) {
                V[idx] = 1;
                count0++;
                count1--;
            }
        }
    }
    
    void flip() {
        if(isFlipped){
            isFlipped = 0;
        }
        else{
            isFlipped = 1;
        }
        swap(count1, count0);
    }
    
    bool all() {
        return (count0 == 0) ? true : false;
    }
    
    bool one() {
        return (count1) ? true : false;
    }
    
    int count() {
        return count1;
    }
    
    string toString() {
        string str = "";
        for(int i : V){
            str += (i + '0');
        }
        if(isFlipped){
            for(int i = 0; i < s; i++){
                if(str[i] == '1'){
                    str[i] = '0';
                }
                else{
                    str[i] = '1';
                }
            }
        }

        return str;
    }
};

/**
 * Your Bitset object will be instantiated and called as such:
 * Bitset* obj = new Bitset(size);
 * obj->fix(idx);
 * obj->unfix(idx);
 * obj->flip();
 * bool param_4 = obj->all();
 * bool param_5 = obj->one();
 * int param_6 = obj->count();
 * string param_7 = obj->toString();
 */