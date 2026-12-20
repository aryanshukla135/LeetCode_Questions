class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size();
        unordered_map<char,int> mp ;
        for(char & ch : word){
            mp[ch]++;
        }

        int cnt = 0;
        for(int i = 0 ; i<limits.size() ; ++i){
            int limit = limits[i];
            if(mp.count(chars[i])){
                cnt += (min(mp[chars[i]],limit));
            }
        }
        return cnt ;
    }
};