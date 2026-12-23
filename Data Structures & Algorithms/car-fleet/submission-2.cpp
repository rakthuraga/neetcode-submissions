class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        unordered_map<int, int> myMap;
        int counter = 1;
        for(int i = 0; i < position.size(); i++)
        {
            myMap[position[i]] = speed[i];
        }

        sort(position.begin(), position.end());

        double score = (double)(target - position[position.size() - 1]) / myMap[position[position.size() - 1]];
        double current = 0;
        for(int i = position.size() - 2; i >= 0; i--)
        {
            current = (double)(target - position[i]) / myMap[position[i]];
            if(current > score)
            {
                counter++;
                score = current;
                continue;
            }

            
        }

        return counter;

        
        
    }
};
