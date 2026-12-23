class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left = 0;
        int right = heights.size() - 1;

        int maxVal = 0;

        while(left < right)
        {
            int length = right - left;

            int currVal = 0;
            if(heights[left] <= heights[right])
            {
                currVal = length * heights[left];
                left++;
            }
            else
            {
                currVal = length * heights[right];
                right--;
            }

            maxVal = max(maxVal, currVal);
        }

        return maxVal;
        
    }
};
