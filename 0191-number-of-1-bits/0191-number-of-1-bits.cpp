class Solution {
public:
    int hammingWeight(int n) {
        int i,j,cnt=0;
        for(i=0;i<32;i++)
        {
            j=(n>>i);
            if(j&1==1)
            cnt++;
        }
        
        return cnt;
    }
};