class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>> minHeap(nums.begin(), nums.end());

        if(minHeap.size() == 0)
        {
            return 0;
        }
        int counter = 1;
        int maxVal = 1;
        int prev = minHeap.top();
        minHeap.pop();
        int x = 0;

        while(minHeap.size() > 0)
        {
            x = minHeap.top();
            minHeap.pop();
            if(x == prev + 1)
            {
                counter++;
            }
            else if(x == prev)
            {
                continue;
            }
            else
            {
                counter = 1;
            }
            prev = x;
            maxVal = max(maxVal, counter);
            std::cout << maxVal;
        }

        return maxVal;
    }
};
