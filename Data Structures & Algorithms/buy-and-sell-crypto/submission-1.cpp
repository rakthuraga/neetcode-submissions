class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int maxVal = 0;
        int left = 0;
        int right = 0;

        while(right < prices.size())
        {
            while(prices[right] < prices[left])
            {
                left++;
            }
            maxVal = max(maxVal, prices[right] - prices[left]);
            right++;
        }

        return maxVal;
        
    }
};
