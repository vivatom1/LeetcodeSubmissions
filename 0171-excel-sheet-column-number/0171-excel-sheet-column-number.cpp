class Solution {
public:
    int titleToNumber(string columnTitle) {
       int i=0;
       char ch2;
       string s=columnTitle,st="";
       int n=65,n1=0;
       int j=s.size();
       while(i<j)
       {
        ch2=s[i];
        n1=n1*26+(ch2%65)+1;
        i++;
       }
       return n1;
    }
};
