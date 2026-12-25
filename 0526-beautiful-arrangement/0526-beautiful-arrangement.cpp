class Solution {
public:
    bool isposs(vector<int> & nums ,int ind){
        unordered_map<int,int> mp ;
        for(int i = 0 ; i <=ind ; i++){
            if(mp.count(nums[i])){
                return false;
            }
            if(nums[i] % (i+1)!= 0 && (i+1) % nums[i] != 0){
                return false;
            }
            mp[nums[i]]++;
        } 
        return true;

    }
    int solve(vector<int> & nums , int ind,vector<int> & vis){
        int n = nums.size();
        if(ind >= n){
            return 1 ;
        }
        int cnt =0 ;
        for(int i = 1 ; i <= n ; i++){
            if((vis[i] != 1 && (i % (ind+1) == 0 || (ind+1) % i == 0) )){
               nums[ind] = i ;
               vis[i] = 1 ;
               cnt += solve(nums,ind+1,vis);
               vis[i] = 0 ;
            }
        }
        return cnt ;
    }
    int countArrangement(int n) {
        vector<int> nums(n);
        vector<int> vis(n+1,0);
        return solve(nums,0,vis);
    }
};