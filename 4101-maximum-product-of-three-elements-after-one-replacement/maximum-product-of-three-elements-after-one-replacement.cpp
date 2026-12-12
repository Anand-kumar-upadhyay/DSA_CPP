class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
     
        int n=nums.size();
        long long ans=0;

        sort(nums.begin(),nums.end());

        long long a=1LL*nums[n-1]*nums[n-2]*100000;
        long long b=1LL*nums[1]*nums[0]*100000;

        long long c=1LL*nums[0]*nums[n-1];

        if(c>0)c=c*100000;
        else c=c*-(100000);

        ans=max(a,max(b,c));



        return ans;
    }
};