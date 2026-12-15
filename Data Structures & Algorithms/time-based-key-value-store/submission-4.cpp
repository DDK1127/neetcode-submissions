class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> hash;
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        hash[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto& cur = hash[key];
        int left = 0, right = cur.size()-1;
        while(left <= right){
            int mid = left + (right - left) / 2;
            if(cur[mid].first > timestamp)
                right = mid - 1;
            else
                left = mid + 1;
        }
        return right >= 0 ? cur[right].second : "";
    }
};
