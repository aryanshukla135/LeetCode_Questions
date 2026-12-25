class Solution {
public:
    int solve(int n , int i ,int cpy,vector<vector<int>>& dp){
        if(i > n){
            return 1e9;
        }
        if(i == n){
           return 0 ;
        }
        if(dp[i][cpy] != -1){
            return dp[i][cpy];
        }
        int copy = 1e9;
        if(cpy != i) {
            copy = 1 + solve(n, i, i,dp);
        }
        int paste = 1e9 ;
        if(cpy > 0 && i + cpy <= n){
            paste = 1 + solve(n,i+cpy,cpy,dp);
        }
        return dp[i][cpy] = min(copy,paste);
    }
    int minSteps(int n) {
        if(n == 1) return 0 ;
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        return solve(n,1,0,dp);
    }
};