class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> myMap;
        vector<vector<string>> ans;

        for(int i = 0; i < strs.size(); i++)
        {

            string temp = strs[i];

            string sorted = temp;
            sort(sorted.begin(), sorted.end());

            myMap[sorted].push_back(temp);
        }

        for(auto[key,val]: myMap)
        {
            ans.push_back(val);
        }
        return ans;

        
    }
};
