class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i,j,len1=s.size(),len2=t.size(),cnt=0;
        for(i=0;i<len2;i++)
        {
            if(cnt<len1 && s[cnt]==t[i])
            {
            cnt++;
            }
            if(cnt==len1)
            return true;
        }
        return cnt==len1;
    }
};