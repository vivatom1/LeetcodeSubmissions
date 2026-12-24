class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int i,j,len=nums.size();
        int diff=0;
        unordered_map<int,int> mp;
        for(i=0;i<len;i++)
        {
            if(mp.find(nums[i])!=mp.end() && i-mp[nums[i]]<=k)
            return true;
            mp[nums[i]]=i;
        }
        return false;
    }
};