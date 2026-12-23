class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        unordered_set<int> mySet;
        int temp = 0;
        int now = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            temp = mySet.size();
            mySet.insert(nums[i]);
            now = mySet.size();

            if(temp == now)
            {
                return true;
            }
            

        }
        return false;
        
    }
};