class Solution {
public:
    stack<int> myStack;
    int evalRPN(vector<string>& tokens) {
        
        for(int i = 0; i < tokens.size(); i++)
        {
            int j = i;
            while(tokens[j] != "+" && tokens[j] != "-" && tokens[j] != "*" && tokens[j] != "/")
            {
                myStack.push(stoi(tokens[j]));
                j++;
                if(j > tokens.size() - 1)
                {
                    break;
                }
            }
            int x = 0;
            int y = 0;

            if(j > tokens.size() - 1)
            {
                    break;
            }
            
            if(tokens[j] == "+")
            {
                if(myStack.size() > 1)
                {
                    x = myStack.top();
                    myStack.pop();
                    y = myStack.top();
                    myStack.pop();
                    myStack.push(x+y);
                }
            }
            else if(tokens[j] == "-")
            {
                if(myStack.size() > 1)
                {
                    x = myStack.top();
                    myStack.pop();
                    y = myStack.top();
                    myStack.pop();
                    myStack.push(y-x);
                }
            }
            else if(tokens[j] == "*")
            {
                if(myStack.size() > 1)
                {
                    x = myStack.top();
                    myStack.pop();
                    y = myStack.top();
                    myStack.pop();
                    myStack.push(x*y);
                }
            }
            else if(tokens[j] == "/")
            {
                if(myStack.size() > 1)
                {
                    x = myStack.top();
                    myStack.pop();
                    y = myStack.top();
                    myStack.pop();
                    myStack.push(y/x);
                }
            }
            i = j;
        }
        return myStack.top();
        
    }
};
