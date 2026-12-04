class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {

        int n = nums.size();

        int cnt1 = 0, cnt2 = 0;
        int a = 0, b = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] <= right)
                a++;
            else
                a = 0;
            cnt1 += a;
            if (nums[i] < left)
                b++;
            else
                b = 0;
            cnt2 += b;
        }

        return cnt1 - cnt2;
    }
};