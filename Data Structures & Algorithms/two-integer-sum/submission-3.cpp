class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> myMap;


        for(int i = 0; i < nums.size(); i++)
        {

            int helper = target - nums[i];

            if(myMap.find(helper) != myMap.end())
            {
                return{myMap[helper], i};
            }

            myMap[nums[i]] = i;
        }

    }
};
