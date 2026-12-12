class Solution {
public:
    string reverseVowels(string s) {
        string str = "";
        stack<char> st;
        for(char ch :  s)
        {
            char low = tolower(ch);
            if(low == 'a' || low == 'e' || low == 'i' || low == 'o'|| low == 'u')
            {
                st.push(ch);
            }
        }
        for(char ch :  s)
        {
            char low = tolower(ch);
            if(low == 'a' || low == 'e' || low == 'i' || low == 'o'|| low == 'u')
            {
                str.push_back(st.top());
                st.pop();
            }
            else
            str.push_back(ch);
        }

        return str;

    }
};