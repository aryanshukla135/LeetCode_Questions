class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        unordered_map<int,int> prev ;
        int ans =0 ;
        for(int x : nums){
            if( k % x != 0){
                prev.clear();
                continue ;
            }
            unordered_map<int,int> curr;
            curr[x] =1 ;
            for(auto it : prev){
                int l = lcm(it.first,x);
                curr[l] += it.second ;
            }
            for(auto it : curr){
                if(it.first == k){
                    ans += it.second ;
                }
            }
            prev = curr ;
        }
        return ans ; 
    }
};