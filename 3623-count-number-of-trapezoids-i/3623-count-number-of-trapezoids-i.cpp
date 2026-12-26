class Solution {
public:
    int countTrapezoids(vector<vector<int>>& points) {
        unordered_map<int,int> mp ;
        for(auto it : points){
            mp[it[1]]++;
        }
        const int mod = 1e9 + 7 ;
        int ans =0 ;
        int sum = 0 ;
        for(auto & it : mp){
            long long val = (long long)it.second * (it.second - 1) / 2 ;
            ans = (ans +  val * sum) % mod  ;
            sum = (sum + val) % mod  ;
        }
        return ans % mod ;
    }
};