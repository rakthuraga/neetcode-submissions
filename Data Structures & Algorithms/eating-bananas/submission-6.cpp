class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int minVal = 1;
        int maxVal = 0;
        for(int num: piles)
        {
            maxVal = max(maxVal, num);
        }

       

        while(minVal < maxVal)
        {
            int hours = 0;
            int mid = (maxVal + minVal) / 2;
            for(int i = 0; i < piles.size(); i++)
            {
                hours += (piles[i]/mid);
                if(piles[i] % mid != 0)
                {
                    hours++;
                }
            }
            if(hours <= h)
            {
                maxVal = mid;
            }
            else
            {
                minVal = mid + 1;
            }
        }
        return maxVal;


    }
};
