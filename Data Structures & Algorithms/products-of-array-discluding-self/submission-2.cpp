class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {


        vector<int> leftMult(nums.size());
        vector<int> rightMult(nums.size());

        vector<int> ans;

        int prev = 1;

        for(int i = 0; i < nums.size(); i++)
        {
            leftMult[i] = prev;
            int current = prev * nums[i];
            prev = current;
        }

        int prevR = 1;
        for(int i = nums.size() - 1; i >= 0; i--)
        {
            rightMult[i] = prevR;
            int current = prevR * nums[i];
            prevR = current;
        }

        for(int i = 0; i < nums.size(); i++)
        {
            int mult = leftMult[i] * rightMult[i];
            ans.push_back(mult);
        }
        
        return ans;

    }
};
