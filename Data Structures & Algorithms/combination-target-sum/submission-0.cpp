class Solution {
public:
    vector<vector<int>> ans;
    int target;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {

        vector<int> curr = {};
        this->target = target;

        backtracking(0, 0, nums, curr);

        return ans;
        
    }

    void backtracking(int idx, int total, vector<int>& nums, vector<int>& curr)
    {
        if(total == target)
        {
            ans.push_back(curr);
            return;
        }

        for(int i = idx; i < nums.size(); i++)
        {
            if(total + nums[i] <= target)
            {
                curr.push_back(nums[i]);
                backtracking(i, total + nums[i], nums, curr);
                curr.pop_back();
            }
        }
    }
};
