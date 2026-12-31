class Solution {
public:
    int maxProduct(vector<string>& words) {
        int n = words.size();

        vector<vector<int>> nums(n, vector<int>(26, 0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < words[i].size(); j++) {
                int ind = words[i][j] - 'a';
                nums[i][ind] = 1;
            }
        }

        int maxi = 0;

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {

                int a = words[i].size();
                int b = words[j].size();

                bool flag = true;

                for(int k = 0; k < 26; k++) {
                    if(nums[i][k] == 1 && nums[j][k] == 1) {
                        flag = false;
                        break;
                    }
                }

                if(flag) {
                    maxi = max(maxi, a * b);
                }
            }
        }

        return maxi;
    }
};