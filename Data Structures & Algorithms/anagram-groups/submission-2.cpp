class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {


        unordered_map<string, vector<string>> myMap;

        vector<vector<string>> output;

        for (string s : strs)
        {
            string temp = s;
            sort(s.begin(), s.end());

            myMap[s].push_back(temp);

        }

        for(auto& [key,val]: myMap)
        {
            output.push_back(val);
        }

        return output;
        
    }
};
