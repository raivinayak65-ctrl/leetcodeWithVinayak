class Solution {
public:
    string reverseVowels(string s) {
        int i=0;
        int j=s.length()-1;
        while( i<j)
        {
            char ci = tolower(s[i]);
            char cj = tolower(s[j]);
           if(ci =='a'|| ci =='e'||ci =='i'||ci =='o' || ci=='u')  
           {
            if(cj =='a'||cj =='e' || cj =='i' ||cj =='o' ||cj =='u')  
            {
            char ch=s[i];
              s[i]=s[j];
              s[j]=ch;
              i++;
              j--;
            }
            else
            {
             j--;
            }
           }
           else
           {
            i++;
           }
        }
        return s;
    }
};