class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.size() == 0)
        {
            return 0;
        }
        unordered_set<int> mySet;
        int count = 1;

        for(int i = 0; i < nums.size(); i++)
        {
            mySet.insert(nums[i]);
        }

        for(int val : mySet )
        {
            int maxVal = 1;
            int curr = val;

            if(mySet.find(val-1) != mySet.end())
            {
                continue;
            }
            while(mySet.find(curr+1) != mySet.end())
            {
                maxVal += 1;
                curr += 1;
            }
            count = max(maxVal, count);
            
        }
        
        return count;
    }
};
