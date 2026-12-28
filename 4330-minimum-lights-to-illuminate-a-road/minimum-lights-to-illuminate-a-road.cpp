class Solution {
public:
    int minLights(vector<int>& li) {
        
        int n=li.size();
        int ans=0;

        vector<int>v(n,0);

        for(int i=0;i<n;i++)
        {
            if(li[i]>0)
            {
                int x=max(0,i-li[i]);
                v[x]+=1;

                int y=min(n-1,i+li[i]);
                if(y<n-1)v[y+1]-=1;
            }
        }

        for(int i=1;i<n;i++)v[i]+=v[i-1];
        
        for(auto ele:v)
        {
            //cout<<ele<<" ";
        }


        for(int i=0;i<n;i++)
        {
            if(v[i]==0)
            {
                if(i==n-1)
                {
                    ans++;
                    continue;
                }
            

                if(v[i+1]==0)
                {
                    v[i+1]=1;
                    if(i+2<n)v[i+2]=1;
                }
                ans++;
            }
        }






        return ans;
    }
};