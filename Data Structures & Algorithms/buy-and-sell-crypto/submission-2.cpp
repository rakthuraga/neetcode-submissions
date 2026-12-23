class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int maxVal = 0;
        int left = 0;
        int right = 1;

        int curr = prices[0];

        if(prices.size() == 1)
        {
            return 0;
        }

        while(right < prices.size())
        {
            if(curr > prices[right])
            {
                curr = prices[right];
                right++;
            }
            else
            {
                maxVal = max(prices[right] - curr, maxVal);
                right++;
            }
        }
        return maxVal;
        
    }
};
