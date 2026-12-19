class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        

        string ans="";
        int n=words.size();

        int i=0;
        while(i<n)
        {
            ans+=words[i];
            if(ans==s)return 1;
            i++;

        }
   return s==ans; }
};