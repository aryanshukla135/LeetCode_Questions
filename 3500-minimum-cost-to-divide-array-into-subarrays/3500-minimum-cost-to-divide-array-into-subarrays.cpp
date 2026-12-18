class Solution {
public:
    typedef long long ll;

    long long solve(int l , int k ,vector<ll> & prefixNums , vector<ll> & prefixCost,vector<ll> & dp){
        int n = prefixNums.size();
        if(l == n){
            return 0 ;
        }

        if(dp[l] != -1){
            return dp[l];
        }

        ll best = LLONG_MAX;

        ll costBeforeStart = (l > 0 ) ? prefixCost[l-1] : 0 ;
        ll remainingCostSum = prefixCost[n-1] - costBeforeStart;

        for(int i = l ; i < n ; i++){
            ll subArrayCostSum = prefixCost[i] - costBeforeStart ;
            ll currSubArrayCost = (prefixNums[i] * subArrayCostSum) + (k*remainingCostSum);

            best = min(best,currSubArrayCost + solve(i+1,k,prefixNums,prefixCost,dp));
        }
        return dp[l] = best ;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i = 1 ; i<n ; i++){
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        } 

        vector<ll> dp(n,-1);

        return solve(0,k,prefixNums,prefixCost,dp);
    }
};