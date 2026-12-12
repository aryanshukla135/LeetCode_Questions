class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();

        int i = k;
        int j = k;

        int mini = nums[k];
        int maxi = mini;

        while(i > 0 || j < n-1) {

            if(i == 0) {
                j++;
            }
            else if(j == n-1) {
                i--;
            }
            else if(nums[i-1] > nums[j+1]) {
                i--;
            }
            else {
                j++;
            }
            mini = min(mini, min(nums[i], nums[j]));
            int len = j-i+1;
            maxi = max(maxi, len * mini);
        }

        return maxi;
    }
};