class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        vector<vector<int>> freqMap(nums.size() + 1);

        unordered_map<int, int> myMap;

        vector<int> ans;

        for(int i = 0; i < nums.size(); i++)
        {
            myMap[nums[i]]++;
        }

        for(auto& [key,val]: myMap)
        {
            freqMap[val].push_back(key);
        }

        int n = freqMap.size();
        int i = 0;

        for(int i = n-1; i >= 0; i--)
        {
            for(int num: freqMap[i])
            {
                ans.push_back(num);
                if(ans.size() == k)
                {
                    return ans;
                }
            }
            
            
        }

        return ans;




        
    }
};
