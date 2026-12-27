/*class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
      int i,j,len1=nums1.size(),len2=nums2.size(),cnt=0;
        vector<int> st;
        vector<bool> used(len2,false);
       for(i=0;i<len1;i++)
       {
        for(j=0;j<len2;j++)
        {
        if(nums1[i]==nums2[j] && !used[j])
        {
            st.push_back(nums1[i]);
            used[j]=true;
            break;
        }
        }
       }
       return st;
    }
};*/
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> cnt;
        vector<int> st;
        int i;

        for (i = 0; i < nums1.size(); i++) {
            cnt[nums1[i]]++;            
        }

        for (i = 0; i < nums2.size(); i++) {
            if (cnt[nums2[i]] > 0) {      
                st.push_back(nums2[i]);
                cnt[nums2[i]]--;          
            }
        }
        return st;
    }
};