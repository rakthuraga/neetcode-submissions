class Solution {
public:
    unordered_map<char, int> myMap;
    int maxVal = 0;
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        for(int right = 0; right < s.size(); right++)
        {
            myMap[s[right]]++;
            while(myMap[s[right]] > 1)
            {
                myMap[s[left]]--;
                left++;
            }

            maxVal = max(maxVal, right - left + 1);
        }
        return maxVal;
        
    }
};
