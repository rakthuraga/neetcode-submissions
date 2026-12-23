class Solution {
public:
    bool isAnagram(string s, string t) {

        unordered_map<char, int> myMap;
        unordered_map<char, int> myMapTwo;

        if(s.size() != t.size())
        {
            return false;
        }

        for(int i = 0; i < s.size(); i++)
        {
            myMap[s[i]]++;
            myMapTwo[t[i]]++;

        }
        return myMap == myMapTwo;
        
    }
};
