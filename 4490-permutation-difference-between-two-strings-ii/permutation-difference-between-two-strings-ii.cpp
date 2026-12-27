class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        
        long long ans=0;
        int n=s.size();

        unordered_map<char,vector<int>>mp1;
        unordered_map<char,vector<int>>mp2;

        for(int i=0;i<n;i++)
        {
            mp1[s[i]].push_back(i);
        }

        for(int i=0;i<n;i++)
        {
            mp2[t[i]].push_back(i);
        }

        for(auto ele:mp1)
        {
            
            for(int i=0;i<ele.second.size();i++)
            {
                ans+=abs(ele.second[i]-mp2[ele.first][i]);
            }
        }




        return ans;
    }
};