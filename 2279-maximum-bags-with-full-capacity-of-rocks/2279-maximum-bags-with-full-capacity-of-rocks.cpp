class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n = capacity.size();
        vector<int> nums(n);
        for(int i =0 ; i<n ; i++){
            nums[i] = capacity[i] - rocks[i];
        }
        sort(nums.begin(),nums.end());
        int cnt =0 ;
        for(int i =0 ; i<n ; i++){
            if(additionalRocks >= nums[i]){
                cnt++;
                additionalRocks -= nums[i];
            }else{
                break;
            }
        }
        return cnt ;
    }
};