class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        vector<int> prefixMultLeft;
        vector<int> ans;
        vector<int> prefixMultRight(nums.size());

        prefixMultLeft.push_back(1);
        int total = 1;
        for(int i = 1; i < nums.size(); i++)
        {
            total *= nums[i - 1];
            prefixMultLeft.push_back(total);
        }

        int n = nums.size() - 1;
        prefixMultRight[n] = 1;
        n--;
        int rightTotal = 1;
        for(int i = nums.size() - 2; i >= 0; i--)
        {
            rightTotal *= nums[i + 1];
            prefixMultRight[n] = rightTotal;
            n--;
        }

        for(int i = 0; i < nums.size(); i++)
        {
            int final = prefixMultRight[i] * prefixMultLeft[i];
            ans.push_back(final);
        }
        return ans;


    }
};
