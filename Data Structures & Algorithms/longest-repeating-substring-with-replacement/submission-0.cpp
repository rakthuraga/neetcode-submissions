class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> myMap;
        int maxVal = 0;
        int left = 0;
        int res = 0;
        for(int right = 0; right < s.size(); right++)
        {
            myMap[s[right]]++;
            maxVal = max(maxVal, myMap[s[right]]);
            while( (right - left + 1) - maxVal > k)
            {
                myMap[s[left]]--;
                left++;
            }
            res = max(res, right - left + 1);


        }
        return res;
        
    }
};


