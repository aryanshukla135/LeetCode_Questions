class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int> prev ;
        int ans =INT_MAX ;
        for(int i =0 ; i<nums.size(); i++){
            unordered_map<int,int> cur ;
            cur[nums[i]] = i ;
            for(auto it : prev){
                int o = it.first | nums[i] ;
                cur[o] = max(cur[o],it.second) ;
            }
            for(auto it : cur){
                if(it.first >= k){
                    ans = min(ans,i-it.second+1);
                }
            }
            prev = cur ;
        }
        return ans == INT_MAX ? -1 : ans  ;
    }
};