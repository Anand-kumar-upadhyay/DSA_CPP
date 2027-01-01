class Solution {
public:
    int timeRequiredToBuy(vector<int>& t, int k) {
        
        int n=t.size();

        queue<int>q;
        int ans=0;
        
        for(int i=0;i<n;i++)q.push(i);

        while(t[k]>0)
        {
            int x=q.front();
            q.pop();

            t[x]-=1;
            ans++;

            if(t[x]==0&&x==k)
            {
            return ans;
        
            }

            if(t[x]==0)continue;
            q.push(x);

        }



        return ans;
    }
};