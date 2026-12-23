class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> myPrefixLeft;
        vector<int> ans(nums.size());

        myPrefixLeft.push_back(1);


        int temp = 1;
        for(int i = 1; i < nums.size(); i++)
        {
            temp *= nums[i-1];
            myPrefixLeft.push_back(temp);
        }

        ans[nums.size() - 1] = myPrefixLeft[nums.size() - 1];

        int counter = nums[nums.size() - 1];
        for(int i = nums.size() - 2; i >= 0; i--)
        {
            ans[i] = counter * myPrefixLeft[i];
            counter *= nums[i];
        }

        return ans;


        

    }
};
