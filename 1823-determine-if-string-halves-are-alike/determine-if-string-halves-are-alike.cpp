class Solution {
public:
    bool halvesAreAlike(string s) {
        
        int n=s.size();

        int a=0;
        for(int i=0;i<n/2;i++)
        {
            char c=tolower(s[i]);
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')a++;
        }
        int b=0;
        for(int i=(n/2);i<n;i++)
        {
            char c=tolower(s[i]);
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')b++;
        }
        cout<<a<<" "<<b;




        return a==b;
    }
};