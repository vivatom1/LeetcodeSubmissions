class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int i,j,len=nums.size();
        int max=0,low=0,high=len-1,mid;
        while(low<high)
        {
           mid=low+(high-low)/2;
           if(nums[mid]<nums[mid+1])
           low=mid+1;
           else
           high=mid;
        }
        return low;
    }
};