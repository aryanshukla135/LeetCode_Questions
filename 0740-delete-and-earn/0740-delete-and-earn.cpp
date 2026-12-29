class Solution {
private:
    int dfs(vector<int>& points, int index, vector<int>& dp) {
        if (index >= points.size())
            return 0;
        if(dp[index] != -1)
            return dp[index];

        int pick = points[index] + dfs(points, index + 2, dp);
        int notpick = dfs(points, index + 1, dp);
        return dp[index] = max(pick, notpick);
    }

public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> dp(maxi+3, 0);
        vector<int> points(maxi + 1, 0);
        for (int num : nums) {
            points[num] += num;
        }   

        for(int i = maxi; i >= 0; i--){
            int a = points[i] + dp[i + 2];
            int b = dp[i + 1];
            dp[i] = max(a,b);
        }
        return dp[0];
    }
};