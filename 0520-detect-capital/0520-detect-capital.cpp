class Solution {
public:
    bool detectCapitalUse(string word) {
        int i,j,len=word.size();
        int cnt=0;
        char ch;
        for(i=0;i<len;i++)
        {
            ch=word[i];
            if((int)ch >= 65 && (int)ch <= 90)
            cnt++;
        }
        if(cnt==len)
        return true;
        if(cnt==0)
        return true;
        if(cnt == 1 && word[0] >= 'A' && word[0] <= 'Z')
        return true;
        else
        return false;
    }
};