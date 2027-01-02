class Solution {
public:
    int secondHighest(string s) {
        int max = -1 , sec_max = -1 ;
        for(char ch: s)
        {
            if(isdigit(ch))
            {
                int n = ch - '0';
                if(n>max)
                {
                    sec_max = max;
                    max = n;
                }
                else if(n<max && n > sec_max)
                {
                    sec_max = n;
                }
            }
        }
        
        return sec_max;
    }
};