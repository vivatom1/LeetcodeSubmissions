class Solution {
public:
    string convertToTitle(int columnNumber) {
        int i,j,n=65;
        char ch1,ch2;
        i=columnNumber;
        string s="";
        while(i>0)
        { 
            i--;
            ch2=(char)(n+i%26);
            s=ch2+s;
            i=i/26;
        }
        return s;
    }
};