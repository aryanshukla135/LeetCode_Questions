class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<int> ans ;

        for(int i =0 ; i<m ; i++){
            int maxlen = 0;
            for(int j = 0 ; j<n ; j++){
                string str =  to_string(grid[j][i]);
                maxlen = max(maxlen,(int)str.length());
            }
            ans.push_back(maxlen);
        }
        return ans ;
    }
};