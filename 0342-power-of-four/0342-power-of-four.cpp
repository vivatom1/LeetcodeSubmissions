class Solution {
public:
    bool isPowerOfFour(int n) {
        int i,j;
        if(n<=0)
        return false;
        for(i=0;i<20;i++)
        {
            if(n==pow(4,i))
            return true;
        }
        return false;
    }
};