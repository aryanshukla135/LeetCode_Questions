class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> mp(26);
        for(char ch : tasks){
            mp[ch-'A']++;
        }
        sort(begin(mp),end(mp));
        int maxFreq = mp[25];
        int gaddhe = maxFreq - 1; 
        int idlespot = n * gaddhe ;

        for(int i= 24 ; i>=0 ; i--){
            idlespot -=min(mp[i],gaddhe);
        }
        if(idlespot > 0){
            return tasks.size() + idlespot;
        }
        return tasks.size();
    }
};