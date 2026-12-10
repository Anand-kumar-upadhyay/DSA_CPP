class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oper) {
        
      
       
        unordered_map<int,int>mp;
        int i=0;

        for(auto ele:nums)
        {
            mp[ele]=i;
            i++;

        }
        for(int i=0;i<oper.size();i++)
        {

            int a=mp[oper[i][0]];

            nums[a]=oper[i][1];

            mp[oper[i][1]]=a;

            mp.erase(oper[i][0]);

        }


        return nums;
    }
};