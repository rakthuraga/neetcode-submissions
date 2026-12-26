class Solution {
public:

    string encode(vector<string>& strs) {

        string encoded;

        for(int i = 0; i < strs.size(); i++)
        {
            int size = strs[i].size();

            encoded += to_string(size);
            encoded += "#";
            encoded += strs[i];
        }

        return encoded;

    }

    vector<string> decode(string s) {

        vector<string> ans;

        int i = 0;
        while(i < s.size())
        {
            string intToBe;
            while(s[i] != '#')
            {
                intToBe += s[i];
                i++;
            }

            int count = stoi(intToBe);
            ans.push_back(s.substr(i+1, count));
            i+= 1;
            i+= count;


        }
        return ans;

    }
};
