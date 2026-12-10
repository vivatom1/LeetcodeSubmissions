class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int i,j,right=matrix.size();
        int bottom=matrix[0].size();
         vector<int> row(right, 0);
        vector<int> col(bottom, 0);

        for(i=0;i<right;i++)
        {
            for(j=0;j<bottom;j++)
            {
                if(matrix[i][j]==0){
                row[i]=1;
                col[j]=1;
                }
            }
        }
         for(i = 0; i<right; i++)
        {
            for(j = 0; j<bottom; j++)
            {
                if(row[i] == 1 || col[j] == 1)
                {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};