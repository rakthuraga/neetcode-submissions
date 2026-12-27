class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> mySet;

        if(s.size() < 1)
        {
            return 0;
        }
        if(s.size() == 1)
        {
            return 1;
        }

        int left = 0;
        int right = 0;
        int maxVal = 0;


        while(right < s.size())
        {
            
            while(mySet.find(s[right]) != mySet.end())
            {
                mySet.erase(s[left]);
                left++;
            }
            maxVal = max(maxVal, right - left + 1);
            mySet.insert(s[right]);
            right++;

        }

        return maxVal;



        
    }
};
