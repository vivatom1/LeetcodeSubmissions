class Solution {
public:
    void reverseString(vector<char>& s) {
        int i,j,len=s.size();
        string st;
        for(i=len-1;i>=0;i--)
        {
           st.push_back(s[i]);
        }
         for(i = 0; i < len; i++)
        {
            s[i] = st[i];
        }
    }
};