class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> myMap;


        for(int i = 0; i < nums.size(); i++)
        {  
            
            int search = target - nums[i];

            if(myMap.find(search) != myMap.end())
            {
                return {myMap[search], i};
            }
            myMap[nums[i]] = i;

        }
        return {};

        

        
    }
};
