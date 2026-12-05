class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for(int i =0; i<s.length(); i++)
        {
            if (st.empty()) 
            {
                st.push_back(s[i]);
                continue;
            }

            int gap = abs(st.back() - s[i]);
            if(gap == 25 || gap == 1)
            {
                st.pop_back();
            }
            else{
                st.push_back(s[i]);
            }
        }
        return st;
    }
};