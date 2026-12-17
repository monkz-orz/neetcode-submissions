class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int, vector<int>> max_heap;
        for(int stone : stones){
            max_heap.push(stone);
        }
        while(max_heap.size() > 1){
            int v1 = max_heap.top();
            max_heap.pop();
            int v2 = max_heap.top();
            max_heap.pop();
            if((v1 - v2) >= 0)max_heap.push((v1-v2));
        }
        return max_heap.top();
    }
};
