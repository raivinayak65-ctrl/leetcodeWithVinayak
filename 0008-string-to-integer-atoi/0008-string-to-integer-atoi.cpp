class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();
        long long ans = 0;
        int sign = 1;

        while(i<n && s[i] == ' ')
        i++;

        if(i<n && (s[i] == '-' || s[i] == '+'))
        {
            if(s[i] == '-')
            {
                sign = -1;
            }
            i++;
        }

        while(i < n && isdigit(s[i]))
        {
            ans = ans * 10 + (s[i] - '0');

            if(ans > INT_MAX)
            {
                if(sign == -1)
                return INT_MIN;
                return INT_MAX;
            }

            i++;
        }
        return ans * sign;
    }
};