class SmallestInfiniteSet {
public:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    vector<int> V = vector<int>(1001, 1);
    SmallestInfiniteSet() {
        for(int i = 1; i < 1002; i++){
            minHeap.push(i);
        }
    }
    
    int popSmallest() {
        int x = minHeap.top();
        minHeap.pop();
        V[x - 1] = 0;
        return x;
    }
    
    void addBack(int num) {
        if(!V[num - 1]){
            minHeap.push(num);
            V[num - 1] = 1;
        }
    }
};