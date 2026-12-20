class Solution {
public:
    int compareVersion(string version1, string version2) {
        int i=0,j=0,rev1,rev2;
        int len1=version1.size();
        int len2=version2.size();
        while(i<len1 || j<len2){
            rev1=0,rev2=0;
         while(i < len1 && version1[i] != '.')
            {
                rev1 = rev1 * 10 + (version1[i] - '0');
                i++;
            }

         while(j < len2 && version2[j] != '.')
            {
                rev2 = rev2 * 10 + (version2[j] - '0');
                j++;
            }
        if(rev1<rev2)
        return -1;
        if(rev1>rev2)
        return 1;
        i++;
        j++;
        }
        return 0;
    }
};