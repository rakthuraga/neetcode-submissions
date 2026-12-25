class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> myMap;
        vector<vector<string>> ans;

        for(int i = 0; i < strs.size(); i++)
        {

            string temp = strs[i];

            vector<int> mychar(26,0);
            string sorted;
            for(int i = 0; i < temp.size(); i++)
            {
                int num = temp[i] - 'a';
                mychar[num]++;
            }
            string key = to_string(mychar[0]);
            for(int i = 1; i < 26; i++)
            {
                key += ',' + to_string(mychar[i]);
            }

            myMap[key].push_back(temp);
        }

        for(auto[key,val]: myMap)
        {
            ans.push_back(val);
        }
        return ans;

        
    }
};
