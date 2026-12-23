class Solution {
public:
    
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> myStack;
        vector<int> myVec(temperatures.size(), 0);


        myStack.push({temperatures[0], 0});
        for(int i = 1; i < temperatures.size(); i++)
        {
            while(!myStack.empty() && myStack.top().first < temperatures[i])
            {
                int x = myStack.top().second;
                myVec[x] = i - x;
                myStack.pop();

            }
            myStack.push({temperatures[i], i});
        }

        return myVec;
        
    }
};
