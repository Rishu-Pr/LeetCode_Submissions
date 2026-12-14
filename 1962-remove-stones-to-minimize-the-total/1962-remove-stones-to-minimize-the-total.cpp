class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> maxHeap;
        for(int i : piles){
            maxHeap.push(i);
        }
        while(k--){
            int x = maxHeap.top(); maxHeap.pop();
            x -= (x / 2);
            maxHeap.push(x);
        }

        int sum = 0;
        while(!maxHeap.empty()){
            sum += maxHeap.top(); maxHeap.pop();
        }

        return sum;
    }
};