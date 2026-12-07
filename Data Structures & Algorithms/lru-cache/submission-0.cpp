class LRUCache {
private:
    int cap;
    list<pair<int, int>> order;
    unordered_map<int, list<pair<int, int>> :: iterator> cache;
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(cache.find(key) == cache.end())return -1;
        auto it = cache[key];
        order.splice(order.begin(), order, it);
        return it->second;
    }
    
    void put(int key, int value) {
        if(cache.find(key) != cache.end()){
            auto it = cache[key];
            order.splice(order.begin(), order, it);
            it->second = value;
            return;
        }

        if(cache.size() == cap){
            int oldestKey = order.back().first;
            order.pop_back();
            cache.erase(oldestKey);
        }

        order.push_front({key, value});
        cache[key] = order.begin();
    }
};
