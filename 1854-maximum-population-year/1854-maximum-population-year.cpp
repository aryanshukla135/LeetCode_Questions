class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        map<int,int> events ;
        for(auto it : logs){
            events[it[0]]++;
            events[it[1]]--;
        }
        int cnt =0 ;
        int maxCnt = 0;
        int year = 0 ;
        for(auto & it : events){
            cnt += it.second ;
            if(cnt > maxCnt){
                maxCnt = cnt ;
                year = it.first ;
            }
        }
        return year ;
    }
};