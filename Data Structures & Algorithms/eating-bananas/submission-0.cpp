class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxVal = -1;
        int output;
        for(int i = 0; i < piles.size(); i++)
        {
            maxVal = max(maxVal, piles[i]);
        }

        int left = 1;
        int right = maxVal;
        while(left <= right)
        {
            int mid = (right + left) / 2;
            int counter = 0;
            for(int x: piles)
            {
                double val = (double)(x);
                double y = ceil(val/mid);
                counter+=y;
            }
            if(counter <= h)
            {
                output = mid;
                right = mid - 1;
            }
            else if(counter > h)
            {
                left = mid + 1;
            }
        }

        return output;
        
    }
};