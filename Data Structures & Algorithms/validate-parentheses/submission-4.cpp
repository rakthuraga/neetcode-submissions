class Solution {
public:
    bool isValid(string s) {
        stack<char> myStack;
        int open;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '(' || s[i] == '[' || s[i] == '{')
            {
                myStack.push(s[i]);
            }
            else if(s[i] == '}')
            {
                if(myStack.size() == 0)
                {
                    return false;
                }
                char x = myStack.top();
                myStack.pop();
                if(x != '{')
                {
                    return false;
                }
            }
            else if(s[i] == ')')
            {
                if(myStack.size() == 0)
                {
                    return false;
                }
                char x = myStack.top();
                myStack.pop();
                if(x != '(')
                {
                    return false;
                }
            }
            else if(s[i] == ']')
            {
                if(myStack.size() == 0)
                {
                    return false;
                }
                char x = myStack.top();
                myStack.pop();
                if(x != '[')
                {
                    return false;
                }
            }
        }
        return myStack.size() == 0;
    }
};
