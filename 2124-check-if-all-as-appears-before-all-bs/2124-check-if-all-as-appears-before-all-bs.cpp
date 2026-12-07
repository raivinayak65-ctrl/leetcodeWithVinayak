class Solution {
public:
    bool checkString(string s) {
        char n = 'a';
        for(char ch: s)
        {
            if(ch == 'a' && n == 'a')
            {
                continue;
            }
            else if(ch == 'b' && n == 'a'){
                n = 'b';
            }
            else if(ch == 'b' && n=='b'){
                continue;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};