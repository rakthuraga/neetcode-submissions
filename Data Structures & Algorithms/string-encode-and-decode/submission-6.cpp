class Solution {
public:

    string encode(vector<string>& strs) {

        string ans;
        for(string temp: strs)
        {
            int size = temp.size();
            ans += to_string(size);
            ans += '#';
            ans += temp;
        }


        return ans;

    }

    vector<string> decode(string s) {

        int start = 0;
        vector<string> ans;
        while(start < s.size())
        {
            int j = start;
            int x = 0;
            while(isdigit(s[j]))
            {
                j++;
            }

            int total = stoi(s.substr(start, j-start));
            ans.push_back(s.substr(j+1, total));
            start = j + 1 + total;
        }

        return ans;

    }
};
