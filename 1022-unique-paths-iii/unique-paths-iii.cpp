class Solution {
public:
void dfs(int i,int j,int x,int y,int c,int &ans,int k,int m,int n,vector<vector<int>>& grid,vector<vector<int>>&dir)
{
    if(i==x&&j==y)
    {
        
        if(c==k)ans++;
        return;
    }


   

   for(int d=0;d<4;d++)
   {
    int a=i+dir[d][0];
    int b=j+dir[d][1];

    if(a<0||b<0||a>=m||b>=n)continue;

    if(grid[a][b]==-1||grid[a][b]==-2||grid[a][b]==-3)continue;

    bool f=0;
    
    if(grid[a][b]==0)
    {
    k++;
    grid[a][b]=-2;
    f=1;
    }
    

    dfs(a,b,x,y,c,ans,k,m,n,grid,dir);

    if(f)
    {
    grid[a][b]=0;
    k--;
    }

    
   }

}
    int uniquePathsIII(vector<vector<int>>& grid) {
        
        int m=grid.size();
        int n=grid[0].size();

        int c=0;
        int ans=0;
        pair<int,int>x;
        pair<int,int>y;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==0)c++;
                if(grid[i][j]==1)
                {
                    x.first=i;
                    x.second=j;
                }
                if(grid[i][j]==2)
                {
                    y.first=i;
                    y.second=j;
                }
            }

            
        }
        grid[x.first][x.second]=-3;

        vector<vector<int>>dir={{0,1},{0,-1},{1,0},{-1,0}};
        dfs(x.first,x.second,y.first,y.second,c,ans,0,m,n,grid,dir);


  return ans;  }
};