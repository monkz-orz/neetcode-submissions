class TimeMap {
    unordered_map<string, unordered_map<int, vector<string>>> KeyStore;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        KeyStore[key][timestamp].push_back(value);
    }
    
    string get(string key, int timestamp) {
        if(KeyStore.find(key) == KeyStore.end())return "";

        int seen = -1;
        for(const auto&[time, _] : KeyStore[key]){
            if(time <= timestamp){
                seen = max(seen, time);
            }
        }
        return seen == -1 ? "" : KeyStore[key][seen].back();
    }
};
