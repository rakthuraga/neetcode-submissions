class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> myMap;

        vector<vector<string>> ans;


        for(string temp: strs)
        {
            string aider = temp;
            sort(aider.begin(), aider.end());

            
            myMap[aider].push_back(temp);
        }

        for(auto& [key,val] : myMap)
        {
            vector<string> temp;

            for(int i = 0; i < val.size(); i++)
            {
                temp.push_back(val[i]);
            }

            ans.push_back(temp);
        }

        return ans;
        
    }
};
