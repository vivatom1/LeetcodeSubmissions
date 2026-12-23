class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int i,j,len=s.size(),cnt=0;
        vector<string> st;
        unordered_map<string,int> mp;
       for(i=0;i<len;i++)
        {
            string sub = s.substr(i,10);
            mp[sub]++;
              if(mp[sub]==2)
              st.push_back(sub);
        }
       
        return st;

    }
};