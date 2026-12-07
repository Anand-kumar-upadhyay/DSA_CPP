class Solution {
public:
    int minimumBuckets(string ham) {
        
        int n=ham.size();
        if(n==1)
        {
            if(ham[0]=='.')return 0;
            else return -1;
        }

        int ans=0;
        for(int i=1;i<n-1;i++)
        {
            if(ham[i]=='H'&&ham[i-1]=='H'&&ham[i+1]=='H')return -1;

        }
        if(ham[0]=='H' && ham[1]=='H')return -1;
        if(ham[n-1]=='H'&&ham[n-2]=='H')return -1;


        for(int i=0;i<n;i++)
        {
            if(ham[i]=='H')
            {

                if(i==0)
                {
                    ham[i+1]='F';
                    ans++;
                }
                else if(i==n-1)
                {
                    if(ham[i-1]!='F')
                    ans++;
                }

                else
                {
                    if(ham[i-1]=='F')continue;

                    else if(ham[i+1]=='.')
                    {
                        ham[i+1]='F';
                        ans++;
                    }
                    
                
                    else if(ham[i-1]=='.')
                    {
                        ham[i-1]='F';
                        ans++;
                    }
                    
                }
                


            }

        }



    return ans;}
};