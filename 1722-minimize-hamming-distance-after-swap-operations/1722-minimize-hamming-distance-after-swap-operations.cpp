class Disjointset
{
public:
    vector<int> parent, rank, size;

    Disjointset(int n)
    {
        parent.resize(n + 1);
        rank.resize(n + 1);
        size.resize(n + 1);

        for (int i = 0; i < n; i++)
        {
            rank[i] = 0;
            size[i] = 1;
            parent[i] = i;
        }
    }

    int findUpar(int node)
    {
        if (node == parent[node])
        {
            return node;
        }

        return parent[node] = findUpar(parent[node]);
    }

    void unionbyrank(int u, int v)
    {
        int ulp_u = findUpar(u);
        int ulp_v = findUpar(v);

        if (ulp_u == ulp_v)
            return;

        if (rank[ulp_u] < rank[ulp_v])
        {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u])
        {
            parent[ulp_v] = ulp_u;
        }
        else
        {
            parent[ulp_u] = ulp_v;
            rank[ulp_u]++;
        }
    }

};
class Solution {
public:
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n = source.size();
        Disjointset ds(n);
        for(auto it : allowedSwaps){
            int u = it[0];
            int v = it[1];
            ds.unionbyrank(u,v);
        }

        vector<int> id(n);

        for(int i =0 ; i<n ; i++){
            id[i] = ds.findUpar(i);
        }

        unordered_map<int, unordered_map<int,int>> mp;

        for(int i = 0; i < n; i++){
            mp[id[i]][source[i]]++;
        }

        int cnt = 0;

        for(int i = 0; i < n; i++){

            if(mp[id[i]][target[i]] > 0){
                mp[id[i]][target[i]]--;
            }
            else{
                cnt++;
            }
        }

        return cnt;
    }
};/*3 1 2 4 5
    3 5 2 4 1
    3 4 2 5 1
    3 1 2 5 4
  */
