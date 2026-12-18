class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
    vector<int> cnt(26, 0);
    for(char task : tasks){
        cnt[task - 'A']++;
    }
    priority_queue<int> maxheap;
    queue<pair<int, int>> q;
    for(int i = 0; i < 26; i++){
        if(cnt[i] > 0)maxheap.push(cnt[i]);
    }
    int time = 0;
    while(!maxheap.empty() || !q.empty()){
        time++;
        if(!maxheap.empty()){
            int t = maxheap.top() - 1;
            maxheap.pop();
            if(t > 0){
                q.push({t, time + n});
            }
            
        }
        else{
            time = q.front().second;
        }

        if(!q.empty() && time == q.front().second){
            maxheap.push(q.front().first);
            q.pop();
        }
    }
    return time;
    }
};
