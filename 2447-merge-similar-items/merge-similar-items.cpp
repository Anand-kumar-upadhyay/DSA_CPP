class Solution {
public:

bool static custom(vector<int>&a,vector<int>&b)
{
    return a[0]<b[0];

}
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        vector<vector<int>>ans;

        unordered_map<int,int>mp1;
        unordered_map<int,int>mp2;

        for(auto ele:items1)
        {
            mp1[ele[0]]=ele[1];
        }

        for(auto ele:items2)
        {
            mp2[ele[0]]=ele[1];
        }
        int i=0;

        for(auto ele:mp1)
        {
            int k=ele.first;
            int x=ele.second;
            int y=mp2[k];
            mp2.erase(k);
            vector<int>v;
            v.push_back(k);
            v.push_back(x+y);

            ans.push_back(v);
            i++;
            
        }
        for(auto ele:mp2)
        {
            vector<int>v;
            v.push_back(ele.first);
            v.push_back(ele.second);

            ans.push_back(v);
        }
        sort(ans.begin(),ans.end(),custom);


        return ans;
    }
};