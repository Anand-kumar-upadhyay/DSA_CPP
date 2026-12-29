class Solution {
public:
void dfs(int i,vector<long long>&dp,vector<vector<int>>&v,vector<int>&b)
{
    if(v[i].size()==0)
    {
        dp[i]=b[i];
        return;
    }
    long long mi=LLONG_MAX;
    long long ma=LLONG_MIN;
    for(auto ele:v[i])
    {
        dfs(ele,dp,v,b);
        mi=min(mi,dp[ele]);
        ma=max(ma,dp[ele]);

    }
    dp[i]=ma+(ma-mi)+b[i];

}
    long long finishTime(int n, vector<vector<int>>& edges, vector<int>& b) {
        vector<vector<int>>v(n);

        for(int i=0;i<edges.size();i++)
        {
            v[edges[i][0]].push_back(edges[i][1]);
            
        }
        vector<long long>dp(n);

        dfs(0,dp,v,b);
        return dp[0];
    }
};