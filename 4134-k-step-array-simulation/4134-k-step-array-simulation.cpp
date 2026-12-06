class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();

        for(int i = 0 ; i< k ; i++){
            vector<int> temp(n) ;
            for(int j = 1; j<n ; j++){
                if(nums[j] > nums[j-1]){
                    temp[j]++;
                }
            }for(int j = 0; j<n-1 ; j++){
                if(nums[j] <= nums[j+1]){
                    temp[j]--;
                }
            }
            for(int j =0 ; j<n ; j++){
                nums[j] = nums[j] + temp[j];
            }
        }
        return nums;
    }
};