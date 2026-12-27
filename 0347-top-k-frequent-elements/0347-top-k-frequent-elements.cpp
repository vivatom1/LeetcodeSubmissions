class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int i,j=0,len=nums.size(),cnt=0;
        vector<int> st;
        vector<pair<int,int>> count; 
        sort(nums.begin(),nums.end());
        for(i=0;i<len;i++)
        {
            if(nums[i]==nums[j] )
            {
            cnt++;
            if(i==len-1|| nums[i+1]!=nums[j]){
            count.push_back({cnt,nums[j]});
            cnt=0;
            j=i+1;
            }
            }
        }
        sort(count.rbegin(),count.rend());
        for(i=0;i<k;i++)                        
            st.push_back(count[i].second);
        return st;
    }
};