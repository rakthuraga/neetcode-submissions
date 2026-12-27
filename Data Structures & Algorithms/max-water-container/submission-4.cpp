class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left = 0;
        int right = heights.size() - 1;
        int maxArea = 0;

        while(left < right)
        {
            int width = right - left;
            if(heights[left] >= heights[right])
            {
                maxArea = max(maxArea, heights[right] * width);
                right--;
            }
            else
            {
                maxArea = max(maxArea, heights[left] * width);
                left++;
            }
        }

        return maxArea;
        
        
    }
};
