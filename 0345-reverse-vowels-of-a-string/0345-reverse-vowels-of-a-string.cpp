class Solution {
public:
    string reverseVowels(string s) {
        int i,j=0,len=s.size();
        string st;
        for(i=len-1;i>=0;i--)
        {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
        {
           st.push_back(s[i]);
        }
        }
        for(i=0;i<len;i++)
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
        {
            s[i]=st[j];
            j++;
        }
       return s;
    }
};