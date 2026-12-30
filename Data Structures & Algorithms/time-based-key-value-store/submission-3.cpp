class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> myMap;
public:
    TimeMap() {

        
    }
    
    void set(string key, string value, int timestamp) {
        myMap[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        string ans;
        const vector<pair<int,string>>& myVec = myMap[key];

        int left = 0;
        int right = myVec.size() - 1;

        while(left <= right)
        {
            int mid = left + (right - left)/2;

            if(myVec[mid].first == timestamp)
            {
                return myVec[mid].second;
            }
            else if(myVec[mid].first > timestamp)
            {
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
                ans = myVec[mid].second;
            }
        }

        return ans;


    }
};
