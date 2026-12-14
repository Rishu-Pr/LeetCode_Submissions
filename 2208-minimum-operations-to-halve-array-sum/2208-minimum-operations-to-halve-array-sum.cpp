class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<double> maxHeap;
        double sum = 0;
        int oprn = 0;

        int idx = 0;
        for(int i : nums){
            sum += i;
            maxHeap.push(i);
        }

        double half = sum / 2;
        while(sum > half){
            double x = maxHeap.top(); maxHeap.pop();
            sum -= x / 2;
            maxHeap.push(x / 2);
            oprn++;
        }

        return oprn;
    }
};