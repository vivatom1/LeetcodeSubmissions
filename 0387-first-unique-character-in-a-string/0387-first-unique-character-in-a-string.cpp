class Solution {
public:
    int firstUniqChar(string s) {
        int i,j,len=s.size();
        for(i=0;i<len;i++)
        {
            if(s.find(s[i])==s.rfind(s[i]))
            return i;
        }
        return -1;
    }
};