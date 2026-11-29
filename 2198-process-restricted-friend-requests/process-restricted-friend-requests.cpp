class Solution {
public:
vector<int>par;
int pari(int u)
{
    if(par[u]==u)return u;
    par[u]= pari(par[u]);
    return par[u];
    

}
void uni(int u,int v)
{
    int r1=pari(u);
    int r2=pari(v);

    if(r1!=r2)
    {
        par[r1]=r2;
    }
}
    vector<bool> friendRequests(int n, vector<vector<int>>& res, vector<vector<int>>& req) {
        vector<bool>ans(req.size(),false);
        par.resize(n);

        for(int i=0;i<n;i++)par[i]=i;

        for(int i=0;i<req.size();i++)
        {
            int u=req[i][0];
            int v=req[i][1];

            int a=pari(u);
            int b=pari(v);

            if(a==b)
            {
                ans[i]=true;
                continue;
            }

            bool flag=true;

            

            for(auto ele:res)
            {
                int e=ele[0];
                int f=ele[1];

                int r3=pari(e);
                int r4=pari(f);

                if((a==r3&&b==r4)||(a==r4 && b==r3))
                {
                    flag=false;
                    break;
                }


            }
                if(flag)uni(a,b);
                ans[i]=flag;
        }



   return ans; }
};