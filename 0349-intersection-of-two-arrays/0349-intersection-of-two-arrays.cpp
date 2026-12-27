class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int i,j,len1=nums1.size(),len2=nums2.size();
        vector<int> st;
       for(i=0;i<len1;i++)
       {
        for(j=0;j<len2;j++)
        {
        if(nums1[i]==nums2[j])
        {
            if(find(st.begin(),st.end(),nums1[i])==st.end())
        st.push_back(nums1[i]);
        }
        }
       }
       return st;
    }
};