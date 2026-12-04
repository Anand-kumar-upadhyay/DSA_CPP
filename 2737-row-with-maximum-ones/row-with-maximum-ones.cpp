class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();

        int a=0;
        int b=0;
        for(int i=0;i<m;i++)
        {
            int k=0;
            for(int j=0;j<n;j++)
            {
                if(mat[i][j]==1)k++;

            }
            if(k>b)
            {
                a=i;
                b=k;
            }
        }
   return {a,b}; }
};