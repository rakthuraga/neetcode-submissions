class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //priority_queue<int, vector<int>, greater<int>> minHeap(nums.begin(), nums.end());
        unordered_set<int> mySet(nums.begin(), nums.end());
        int maxVal = 0;
        for(int num: mySet)
        {
            int curr = 1;
            if(mySet.find(num-1) == mySet.end())
            {
                while(mySet.find(num+curr) != mySet.end())
                {
                    curr++;
                }
                maxVal = max(maxVal, curr);
            }
        }
        return maxVal;
    }
};
