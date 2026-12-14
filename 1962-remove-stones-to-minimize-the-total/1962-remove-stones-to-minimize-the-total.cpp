class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> maxHeap;
        int sum = 0;
        for(int i : piles){
            maxHeap.push(i);
            sum += i;
        }
        while(k--){
            int x = maxHeap.top(); maxHeap.pop();
            sum -= (x / 2);
            x -= (x / 2);
            maxHeap.push(x);
        }

        return sum;
    }
};