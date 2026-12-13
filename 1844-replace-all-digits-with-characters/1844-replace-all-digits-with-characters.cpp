class Solution {
public:
    char shift(char ch, char num)
    {
        return ch+(num - '0');
    }

    string replaceDigits(string s) {
        
        for(int i = 0;i<s.length();i++)
        {
            if(i%2 != 0)
            {
                s[i] = shift(s[i-1], s[i]);
            }
        }

        return s;

    }
};