class Solution {
public:
    vector<int> myVec;
    string ans;
    vector<string> final;

    string encode(vector<string>& strs) {
        
        for(int i = 0; i < strs.size(); i++)
        {
            string temp = strs[i];
            myVec.push_back(temp.size());
            
            ans.append(temp);
        }
        return ans;
    }

    vector<string> decode(string s) {
        int leftPointer = 0;
        for(int i = 0; i < myVec.size(); i++)
        {
            int num = myVec[i];
            final.push_back(s.substr(leftPointer, num));
            leftPointer += num;
        }
        return final;

    }
};
