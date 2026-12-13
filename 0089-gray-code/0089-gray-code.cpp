class Solution {
public:
    vector<int> grayCode(int n) {
     int i,j,rem;
     vector<int> p;
     for(i=0;i<pow(2,n);i++)
     {
        rem=i^(i>>1);
        p.push_back(rem);
     }   
     return p;
    }
};