class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int right = 0;
        int maxVal = 0;
        unordered_map<char, int> myMap;
        while(right < s.size())
        {
            myMap[s[right]]++;
            while(myMap[s[right]] > 1)
            {
                myMap[s[left]]--;
                left++;
            }
            

            maxVal = max(maxVal, right - left + 1);
            right++;
        }

        return maxVal;
        
    }
};
