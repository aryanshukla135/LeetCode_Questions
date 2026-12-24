class Solution {
public:
    int solve(int tar,vector<int> & dp){
        if(tar == 0){
            return 0 ;
        }
        if(dp[tar] != -1){
            return dp[tar];
        }
        int cnt = INT_MAX; 
        for(int i = 1 ; i * i <= tar ; i++){
            int val = i * i ;
            if(tar - val >= 0){
                cnt = min(cnt,1 + solve(tar - val,dp));
            }
        }
        return dp[tar] = cnt ;
    }
    int numSquares(int n) {
        vector<int> dp(n+1,-1);
        return solve(n,dp);
    }
};