class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size()-1;
        int maxVal = 0;
        int curr = 0;
        while(left < right)
        {
            if(heights[left] <= heights[right])
            {
                curr = heights[left] * (right - left);
                left++;
            }
            else
            {
                curr = heights[right] * (right - left);
                right--;
            }
            maxVal = max(maxVal, curr);
        }
        
        return maxVal;
    }
};
