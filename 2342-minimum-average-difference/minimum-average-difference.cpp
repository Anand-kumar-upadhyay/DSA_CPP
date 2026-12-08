class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        

        int n=nums.size();
        
        long long t=0;
        for(auto ele:nums)t+=ele;

        int g=INT_MAX;
        int h=0;
        long long p=0;


        for(int i=0;i<n-1;i++)
        {
            p+=nums[i];
            int r=p/(i+1);
            long long f=t-p;
            int w=f/(n-i-1);

            long long q=abs(r-w);
            if(q<g)
            {
                g=q;
                h=i;
            }
        }

        long long a=t/n;
        if(a<g)
            {
                g=a;
                h=n-1;
            }
        

   return h; }
};