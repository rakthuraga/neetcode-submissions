class Solution {
public:
    std::unordered_map<char, int> myMap;
    std::unordered_map<char, int> myMapTwo;
    bool isAnagram(string s, string t) {

        for(int i = 0; i < s.size(); i++)
        {
            myMap[s[i]]++;
        }
        for(int i = 0; i < t.size(); i++)
        {
            myMapTwo[t[i]]++;
        }
        if(myMap == myMapTwo)
        {
            return true;
        }
        return false;


    }
};
