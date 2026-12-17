class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> max_heap(stones.begin(), stones.end());
        while(max_heap.size() > 1){
            int v1 = max_heap.top();
            max_heap.pop();
            int v2 = max_heap.top();
            max_heap.pop();
            max_heap.push((v1-v2));
        }
        return max_heap.top();
    }
};
