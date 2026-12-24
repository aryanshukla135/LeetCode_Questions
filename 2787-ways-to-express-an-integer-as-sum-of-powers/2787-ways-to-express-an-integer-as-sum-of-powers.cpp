class Solution {
public:
    int mod = 1e9 + 7;
    int solve(int n , int x,int start,vector<vector<int>> & dp){
        if(n == 0){
            return 1 ;
        }
        if(dp[n][start] != -1){
            return dp[n][start];
        }
        int cnt =0 ;
        for(int i = start; ; i++) {
            long long val = 1;
            // for(int j = 0; j < x; j++) {
            //     val *= i;
            //     if(val > n) break;
            // }
            val = pow(i,x);
            if(val > n) break;
            cnt = (cnt +solve(n - val, x, i + 1,dp)) % mod;
        }

        return dp[n][start] = cnt ;
    }

    int numberOfWays(int n, int x) {
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        return solve(n,x,1,dp);
    }
};