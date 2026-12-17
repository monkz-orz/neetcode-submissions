class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> res;
        vector<pair<int, vector<int>>> temp;
        // unordered_map<int, vector<int>>mp;
        for(int i = 0; i < points.size(); i++){
            int x = points[i][0], y = points[i][1];
            int dis = x*x + y*y;
            // mp[dis] = points[i];
            temp.push_back({dis, points[i]});
        }
        sort(temp.begin(), temp.end());
        for(int i = 0; i < k; i++){
            res.push_back(temp[i].second);
        }
        return res;
    }
};
