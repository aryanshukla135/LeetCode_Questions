class Solution {
public:
    typedef long long ll ;
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<int,ll> events ;
        for(auto & it : segments){
            events[it[0]] += it[2];
            events[it[1]] -= it[2];
        }

        vector<vector<ll>> result ;
        auto it = events.begin();
        ll start = it->first ;
        ll sum = it->second ;
        it++;
        while(it != events.end()){
            if(sum > 0){
                result.push_back({start,it->first,sum});
            }
            start = it->first;
            sum += it->second ;
            it++;
        }
        return result ;

    }
};