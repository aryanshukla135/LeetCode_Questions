class Solution {
public:
    int solve(vector<vector<int>>& pairs, int i, int prev,vector<vector<int>>& dp) {
        int n = pairs.size();
        if(i >= n) return 0;
        if(dp[i][prev+1] != -1) {
            return dp[i][prev+1];
        }
        int nottake = solve(pairs, i+1, prev, dp);
        int take = 0;
        if(prev == -1 || pairs[prev][1] < pairs[i][0]) {
            take = 1 + solve(pairs, i+1, i, dp);
        }
        return dp[i][prev+1] = max(nottake, take);
    }
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(begin(pairs), end(pairs));
        int n = pairs.size();
        vector<vector<int>> dp(n, vector<int>(n+1, -1));
        return solve(pairs, 0, -1, dp);
    }
};