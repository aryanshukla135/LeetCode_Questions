class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        int n= nums.size();
        sort(nums.begin(),nums.end());
        int cnt =0 ;
        unordered_map<int,int> mp ;
        mp[nums[0]]++;
        for(int i = 1 ; i<n  ;i++){
            if(mp.count(nums[i])){
              int opt = nums[i-1] - nums[i] + 1 ;
              cnt+= opt ;
              nums[i] = nums[i-1]+1 ;
            }
            mp[nums[i]]++;
        }
        return cnt ;
    }
};