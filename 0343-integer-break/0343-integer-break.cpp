class Solution {
public:
    int solve(int tar,vector<int> & dp ){
        if(tar <= 2){
            return 1;
        }
        if(dp[tar] != -1){
            return dp[tar];
        }
        
        int prod = 1 ;
        for(int i = 1 ; i<=tar ; i++){
            int rem = tar - i ;
            if(i >= 0){
              int val = i * solve(tar - i,dp);
              prod = max(prod,val);
            }
        }
        return dp[tar] = prod ;
    }
    int integerBreak(int n) {
        if(n==3){
            return 2 ;
        }
        vector<int> dp(n+1,-1);
        return solve(n,dp);
    }
};