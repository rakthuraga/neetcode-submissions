class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> myMap;
        unordered_map<char, int> myMapTwo;

        for(int i = 0; i < s.size(); i++)
        {
            myMap[s[i]]++;

        }

        for(int i = 0; i < t.size(); i++)
        {
            myMapTwo[t[i]]++; 
        }


        return myMap == myMapTwo;

    }
};
