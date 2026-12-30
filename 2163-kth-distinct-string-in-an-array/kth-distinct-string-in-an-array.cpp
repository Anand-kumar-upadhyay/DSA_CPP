class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>m;
        for( auto ele:arr){
            m[ele]++;
        }
        for(auto ele:arr){
            if(m[ele]==1){
                k--;
                if(k==0){
                    return ele;
                }
            }
        }
        
    return "";}
};