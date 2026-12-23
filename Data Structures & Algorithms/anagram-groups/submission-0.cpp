class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> myMap;
        vector<vector<string>> ans;
        for(string myString : strs)
        {
            string temp = myString;
            sort(temp.begin(), temp.end());
            myMap[temp].push_back(myString);
        }
        
        for(auto [key, val] : myMap)
        {
            ans.push_back(val);
        }
        return ans;
    }
};
