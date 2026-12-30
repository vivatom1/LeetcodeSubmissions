class Solution {
public:
    bool isPerfectSquare(int num) {
        long int i,j;
        if(num<=0)
        return false;
        if(num==1)
        return true;
        for(i=1;i<num;i++)
        {
            if(num==i*i)
            return true;
        }
        return false;
    }
};