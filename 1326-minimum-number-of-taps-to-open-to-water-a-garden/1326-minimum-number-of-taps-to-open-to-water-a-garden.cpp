class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        vector<pair<int,int>> nums;

        for(int i = 0; i <= n; i++) {
            int l = max(0, i - ranges[i]);
            int h = min(n, i + ranges[i]);

            nums.push_back({l, h});
        }

        sort(nums.begin(), nums.end());

        int covered = 0;
        int cnt = 0;
        int i = 0;

        while(covered < n) {
            int maxi = covered;
            while(i <= n && nums[i].first <= covered) {
                maxi = max(maxi, nums[i].second);
                i++;
            }
            if(maxi == covered) {
                return -1;
            }
            covered = maxi;
            cnt++;
        }

        return cnt;
    }
};