class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        unordered_map<int,int> prev;
        int ans =0 ;
        for(int x : nums){
            unordered_map<int,int> cur ;
            cur[x] = 1; 
            for(auto it: prev){
                int a = gcd(it.first,x);
                cur[a]+=it.second ;
            }
            for(auto it : cur){
                if(it.first == k){
                    ans += it.second ;
                }
            }
            prev = cur ;
        }
        return ans ;
    }
};