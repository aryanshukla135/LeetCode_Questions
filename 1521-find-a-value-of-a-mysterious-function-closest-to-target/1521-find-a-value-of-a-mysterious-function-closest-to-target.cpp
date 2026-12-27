class Solution {
public:
    int closestToTarget(vector<int>& arr, int target) {
        unordered_map<int,int> prev ;
        int mini = INT_MAX;
        for(int x : arr){
            unordered_map<int,int> cur ;
            cur[x] = 1 ;
            for(auto it : prev){
                int a = it.first & x ;
                cur[a]++;
            }
            for(auto it : cur){
                int val = abs(it.first - target);
                mini = min(mini,val);
            }
            prev = cur ;
        }
        return mini ;
    }
};