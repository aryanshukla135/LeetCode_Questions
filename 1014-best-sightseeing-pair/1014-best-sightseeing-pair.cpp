
class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int n = values.size();

        int maxi = values[0];
        int ans = INT_MIN;

        for(int j = 1; j < n; j++) {
            ans = max(ans, maxi + values[j] - j);
            maxi = max(maxi, values[j] + j);
        }

        return ans;
    }
};
