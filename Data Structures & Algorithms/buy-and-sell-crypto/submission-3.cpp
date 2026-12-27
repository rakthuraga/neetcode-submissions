class Solution {
public:
    int maxProfit(vector<int>& prices) {
        

        int left = 0;
        int right = 1;

        if(prices.size() <= 1)
        {
            return 0;
        }

        int maxVal = 0;

        int prev = prices[0];

        while(right < prices.size())
        {
            maxVal = max(maxVal, prices[right] - prices[left]);
            while(prices[right] < prices[left])
            {
                left++;
            }
            right++;

        }

        return maxVal;
    }
};
