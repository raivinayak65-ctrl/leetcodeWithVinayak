class Solution {
public:
    string resultingString(string s) {
        stack<char>st;

        for(int i =0; i<s.length(); i++)
        {
            if (st.empty()) 
            {
                st.push(s[i]);
                continue;
            }

            int gap = abs(st.top() - s[i]);
            if(gap == 25 || gap == 1)
            {
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }

        
        string ans = "";
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
     
        return ans;

    }
};