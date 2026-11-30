class Cashier {
public:
int k;
double dis;
int a=0;
unordered_map<int,int>mp;
    Cashier(int n, int d, vector<int>& pro, vector<int>& pri) 
    {
        
        k=n;
        dis=((100-d)/100.0);
        a=0;

        for(int i=0;i<pro.size();i++)
        {
            mp[pro[i]]=pri[i];

        } 
    }
    
    double getBill(vector<int> pro, vector<int> amo) {
        
        a++;
        double ans=0.0;

        int p=pro.size();

        for(int i=0;i<p;i++)
        {
            int x=mp[pro[i]];
            int y=amo[i];

            ans+=x*y;

        }
       

        if(a%k==0)
        {
            ans= ans*dis;
        }




        return ans;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */