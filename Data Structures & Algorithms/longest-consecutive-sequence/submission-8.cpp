class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> mySet(nums.begin(), nums.end());

        int maxCounter = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            if(mySet.find(nums[i] - 1) != mySet.end())
            {
                continue;
            }

            int counter = 1;
           
            while(mySet.find(nums[i] + counter) != mySet.end())
            {
                counter++;
            }

            maxCounter = max(maxCounter, counter);


        }

        return maxCounter;


        
    }
};
