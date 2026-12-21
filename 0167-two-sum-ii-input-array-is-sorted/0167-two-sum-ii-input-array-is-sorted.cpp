class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0,j=numbers.size()-1;
        int sum=0,index1,index2;
        vector<int> result;
        while(i<j)
        {
            sum=numbers[i]+numbers[j];
            if(sum==target)
            {
            index1=i+1;
            index2=j+1;
            result.push_back(index1);
            result.push_back(index2);
            return result;
            }
            else if(sum<target)
            {
                i++;
            }
            else
            j--;
         }
        return {};
    }
};