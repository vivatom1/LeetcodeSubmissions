class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int i,j,len=nums.size();
        unordered_map<int,int> mp;
        for(i=0;i<len;i++)
        {
            if(mp.find(nums[i])!=mp.end())
            return true;
            mp[nums[i]]++;
        }
         return false;
    }
};