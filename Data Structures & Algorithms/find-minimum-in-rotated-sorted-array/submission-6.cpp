class Solution {
public:
    int findMin(vector<int> &nums) {

        int left = 0;
        int right = nums.size() - 1;

        if(nums.size() == 1)
        {
            return nums[0];
        }

        while(left <= right)
        {
            int mid = left + (right - left) / 2;

            if(mid-1 >= 0 && nums[mid-1] > nums[mid])
            {
                return nums[mid];
            }
            if(mid - 1 == -1 && nums[nums.size() - 1] > nums[mid])
            {
                return nums[mid];
            }

            if(nums[right] >= nums[mid])
            {
                right = mid - 1;
            }
            else if(nums[right] < nums[mid])
            {
                left = mid + 1;
            }
        }
        return -1;
        
    }
};
