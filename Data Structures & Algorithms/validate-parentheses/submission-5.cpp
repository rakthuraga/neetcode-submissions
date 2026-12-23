class Solution {
public:
    bool isValid(string s) {

        unordered_map<char, char> myMap;
        stack<char> myStack;

        myMap[']'] = '[';
        myMap['}'] = '{';
        myMap[')'] = '(';



        for(int i = 0; i < s.size(); i++)
        {
            if(myMap.find(s[i]) != myMap.end())
            {
                if(myStack.empty())
                {
                    return false;
                }

                char top = myStack.top();
                if(myMap[s[i]] != top)
                {
                    return false;
                }

                myStack.pop();
            }
            else
            {
                myStack.push(s[i]);
            }
        }
        return myStack.size() == 0;
        
    }
};
