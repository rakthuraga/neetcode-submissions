class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> myMap;
        for(int i = 0; i < nums.size(); i++)
        {
            int value = target - nums[i];

            if(myMap.find(value) != myMap.end())
            {
                return {myMap[value], i};
            }
            myMap[nums[i]] = i;
        }
        return {};
        
    }
};
