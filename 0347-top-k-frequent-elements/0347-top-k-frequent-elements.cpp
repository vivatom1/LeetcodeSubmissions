class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int i,j=0,len=nums.size(),cnt=0;          // CHANGED: max_cnt removed
        vector<int> st;
        vector<pair<int,int>> count;              // ADDED: {cnt, number}
        sort(nums.begin(), nums.end());           // ADDED
        for(i=0;i<len;i++)
        {
            if(nums[i]==nums[j])
            {
                cnt++;
                if(i==len-1 || nums[i+1]!=nums[j]){   // CHANGED: is this group over?
                    count.push_back({cnt, nums[j]});  // CHANGED: store count + number
                    cnt=0;
                    j=i+1;                            // ADDED: move to the new number
                }
            }
        }
        sort(count.rbegin(), count.rend());       // ADDED: highest count first
        for(i=0;i<k;i++)                          // ADDED: take the top k
            st.push_back(count[i].second);
        return st;
    }
};