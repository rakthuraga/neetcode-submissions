class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> myMap;
        vector<int> ans;
        for(int i = 0; i < nums.size(); i++)
        {
            myMap[nums[i]]++;
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> heap;

        for(auto& [key,val] : myMap)
        {
            if(heap.size() < k)
            {
                heap.push({val, key});
                continue;
            }

            if(val > heap.top().first)
            {
                heap.pop();
                heap.push({val, key});
            }
            
        }

        for(int i = 0; i < k; i++)
        {
            if(heap.size() > 0)
            {
                ans.push_back(heap.top().second);
                heap.pop();
            }
        }

        return ans;
        
    }
};
