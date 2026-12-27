class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        unordered_map<int,int> prev ;
        int mini = INT_MAX;
        for(int x : nums){
            unordered_map<int,int> cur ;
            cur[x] = 1 ;
            for(auto it : prev){
                int a = it.first | x ;
                cur[a] += it.second ;
            }
            for(auto it : cur){
                int val = abs(it.first - k);
                mini = min(mini,val);
            }
            prev = cur ;
        }
        return mini;
    }
};