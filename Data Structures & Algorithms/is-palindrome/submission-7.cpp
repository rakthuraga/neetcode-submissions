class Solution {
public:
    bool isPalindrome(string s) {

        int left = 0;
        int right = s.size() - 1;

        while(left < right)
        {
            if(tolower(s[left]) != tolower(s[right]))
            {
                if(isalnum(s[left]) && isalnum(s[right]))
                {
                    return false;
                }
                else if(!isalnum(s[left]))
                {
                    left++;
                }
                else
                {
                    right--;
                }
                
            }
            else
            {
                left++;
                right--;
            }
            
        }
        return true;
        
    }
};
