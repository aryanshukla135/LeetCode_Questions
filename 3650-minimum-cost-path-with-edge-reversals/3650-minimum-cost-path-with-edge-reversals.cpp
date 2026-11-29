class Solution {
public:
    typedef pair<int,int> P;

    int minCost(int n, vector<vector<int>>& edges) {

        vector<vector<P>> graph(n);

        for(auto &it : edges) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            graph[u].push_back({v, wt});
            graph[v].push_back({u, 2 * wt});
        }

        priority_queue<P, vector<P>, greater<P>> pq;

        vector<int> dist(n, INT_MAX);

        pq.push({0, 0});
        dist[0] = 0;

        while(!pq.empty()) {

            auto it = pq.top();
            pq.pop();

            int wt = it.first;
            int node = it.second;

            if(wt > dist[node]) continue;

            for(auto &i : graph[node]) {

                int adjnode = i.first;
                int adjwt = i.second;

                if(dist[adjnode] > wt + adjwt) {

                    dist[adjnode] = wt + adjwt;

                    pq.push({dist[adjnode], adjnode});
                }
            }
        }

        if(dist[n-1] == INT_MAX) return -1;

        return dist[n-1];
    }
};