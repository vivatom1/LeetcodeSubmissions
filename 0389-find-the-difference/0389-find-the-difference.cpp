class Solution {
public:
    char findTheDifference(string s, string t) {
        string st;
        int i,j,len1=s.size(),len2=t.size();
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        for(i=0;i<len2;i++)
        {
            if(s[i]!=t[i]){
            return(t[i]);
            }
            
        }
        return t[len2-1];
    }
};