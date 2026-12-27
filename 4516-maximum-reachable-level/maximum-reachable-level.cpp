class Solution {
public:
    int maxLevel(int x, int fa, int sl, int t) {
        

        while(t>0)
        {
            if(x<70)
            {
                if(t<fa)break;
                x=x+1;
                t-=fa;
            }
            else
            {
                if(t<sl)break;
                x=x+1;
                t-=sl;
                
            }
        }



        return min(x,100);
    }
};