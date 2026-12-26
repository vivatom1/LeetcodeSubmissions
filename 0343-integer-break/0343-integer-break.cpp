class Solution {
public:
    int integerBreak(int n) {
        int i,j;
        int sum=0,maxsum=0,pd=1;
        if(n==2)
        return 1;
        if(n==3)
        return 2;
          while(n>4)
          {
            pd=pd*3;
            n=n-3;
          }
        pd=pd*n;
        return pd;
    }
};