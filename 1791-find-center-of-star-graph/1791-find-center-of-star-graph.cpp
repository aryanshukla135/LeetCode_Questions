class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        unordered_map<int,int> mp ;
        for(auto & it : edges){
            mp[it[0]]++;
            mp[it[1]]++;
        }
        int node = 0 ;
        for(auto & it : mp){
            if(it.second == mp.size()-1){
                node = it.first;
            }
        }
        return node;
    }
};