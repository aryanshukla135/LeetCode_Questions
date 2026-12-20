class Solution {
public:
    int mod = 1e9 + 7 ;
    int solve(vector<int> & nums , int ind ,int prev,vector<vector<int>> & dp){
        if(ind >= nums.size()){
            return 1 ;
        }
        if(dp[ind][prev] != -1){
            return dp[ind][prev];
        }
        int cnt = 0;

        int start = 1;
        int end = nums[ind];

        if (prev != 0) {
            start = max(1, prev - 1);
            end = min(nums[ind], prev + 1);
        }

        for (int i = start; i <= end; i++) {
            int temp = solve(nums, ind + 1, i, dp);
            cnt = (cnt + temp) % mod;
        }

        return dp[ind][prev] = cnt;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(101,-1));
        int ans = solve(nums,0,0,dp);
        return ans % mod  ;
    }
};