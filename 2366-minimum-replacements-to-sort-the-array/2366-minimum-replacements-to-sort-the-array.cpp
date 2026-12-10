class Solution {
public:
    long long minimumReplacement(vector<int>& nums) {
        int n = nums.size();
        long long cnt = 0;

        for(int i = n-1; i > 0; i--) {
            if(nums[i] < nums[i-1]) {
                int opt = ceil(nums[i-1] * 1.0 / nums[i]);

                cnt += (opt - 1);

                nums[i-1] = nums[i-1] / opt;
            }
        }

        return cnt;
    }
};