class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n=nums.size();
        long long ans=0;

        for(int i=0;i<n;i++)
        {
            int a=INT_MAX;
            int b=INT_MIN;
            for(int j=i;j<n;j++)
            {
                a=min(a,nums[j]);
                b=max(b,nums[j]);
                ans+=b-a;

            }
        }
        return ans;
    }
};