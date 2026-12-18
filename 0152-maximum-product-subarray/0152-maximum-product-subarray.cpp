class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int i,j,len=nums.size();
        int max_pd=nums[0];
        for(i=0;i<len;i++)
        {
            int pd=1;
            for(j=i;j<len;j++)
            {
            pd=pd*nums[j];
            if(pd>max_pd)
            max_pd=pd;
            }
        }
        return max_pd;
    }
};