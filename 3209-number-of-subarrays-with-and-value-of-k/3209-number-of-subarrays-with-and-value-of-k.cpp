class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
         unordered_map<long long , long long > prev ;
         long long ans =0 ;
         for(int x : nums){
            unordered_map<long long , long long > cur ;
            cur[x] = 1 ;
            for(auto it : prev){
                int a = it.first & x;
                cur[a] += it.second ;
            }

            for(auto it : cur){
                if(it.first == k){
                    ans += it.second ;
                }
            }
            prev = cur;
         }
         return ans ;
    }
};