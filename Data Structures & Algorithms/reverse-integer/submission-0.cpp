class Solution {
public:
    int reverse(int x) {

        long long res = 0;
        while(x != 0)
        {
            int val = x % 10;
            res = res * 10 + val;
            if(res < INT_MIN || res > INT_MAX)
            {
                return 0;
            }
            x = x/10;
        }
        return res;
        
    }
};
