class TimeMap {
public:
    unordered_map<string, vector<pair<string, int>>> myMap;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        myMap[key].push_back({value, timestamp});
        
    }
    
    string get(string key, int timestamp) {
    auto it = myMap.find(key);
    if (it == myMap.end()) return "";

    auto &v = it->second;
    int l = 0, r = (int)v.size() - 1;
    string ans = "";

    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (v[mid].second <= timestamp) {
            ans = v[mid].first;   // candidate
            l = mid + 1;          // try later timestamps
        } else {
            r = mid - 1;
        }
    }
    return ans;
}


   
};
