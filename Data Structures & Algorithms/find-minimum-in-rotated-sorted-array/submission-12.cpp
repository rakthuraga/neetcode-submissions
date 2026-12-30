class Solution {
public:
    int findMin(vector<int> &nums) {


        //4 5 6 1 2 3

        //6 1 2 3 4 5

        if(nums.size() == 0)
        {
            return -1;
        }
        if(nums.size() == 1)
        {
            return nums[0];
        }

        int left = 0;
        int right = nums.size() - 1;
        int end = nums.size()-1;

        while(left <= right)
        {

            int mid = left + (right - left)/ 2;

            int midLeft = mid - 1;
            if (midLeft < 0)
            {
                midLeft = end;
            }

            if(nums[mid] < nums[end] && nums[mid] > nums[midLeft])
            {
                right = mid - 1;
            }
            else if(nums[mid] > nums[end] && nums[mid] > nums[midLeft])
            {
                left = mid + 1;
            }
            else if(nums[mid] < nums[midLeft] && nums[mid] <= nums[end])
            {
                return nums[mid];
            }

        }
        return -1;
        
    }
};
