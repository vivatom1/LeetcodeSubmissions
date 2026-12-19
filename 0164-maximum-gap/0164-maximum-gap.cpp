class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int i,j,len=nums.size(),diff=0,max=0;
        int low=0,high=len-1,mid;
         sort(nums.begin(), nums.end());
          if(len < 2)
            return 0;
       for(i=0;i<len-1;i++)
       {
        diff=nums[i+1]-nums[i];
        if(max<diff)
        max=diff;
       }
       return max;
    }
};