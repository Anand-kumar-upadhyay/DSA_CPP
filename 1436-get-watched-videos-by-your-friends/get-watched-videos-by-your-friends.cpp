class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& w, vector<vector<int>>& f, int id, int l) {
        vector<string>ans;
        queue<int>q;
        q.push(id);
        unordered_map<string,int>mp;
        vector<int>r;

        int n=-1;
        for(int i=0;i<f.size();i++)
        {
            for(int j=0;j<f[i].size();j++)
            {
             n=max(n,f[i][j]);
            }
        }
        vector<vector<int>>v(n+1);
        
        for(int i=0;i<f.size();i++)
        {
            for(int j=0;j<f[i].size();j++)
            {
            v[i].push_back(f[i][j]);
            }
        }
        vector<int>vis(n+1,0);
        vis[id]=1;


        while(q.size()>0&&l>0)
        {

            int y=q.size();

            while(y--)
            {
            int x=q.front();
            q.pop();



            for(auto ele:v[x])
            {
                if(vis[ele]==0)
                {
                q.push(ele);
                vis[ele]=1;
                }
            }
            }
            l--;
            

        }

        while(q.size()>0)
        {
            int x=q.front();
            q.pop();
            r.push_back(x);
        }

        for(auto ele:r)
        {

            //cout<<ele<<" ";

            for(int i=0;i<w[ele].size();i++)
            {
                mp[w[ele][i]]++;
            }
        }
        vector<pair<int,string>>t;
        for(auto ele:mp)
        {
            t.push_back({ele.second,ele.first});
        }
        sort(t.begin(),t.end());

        for(int i=0;i<t.size();i++)
        {
            ans.push_back(t[i].second);
        }

        




         return ans;
        
    }
};