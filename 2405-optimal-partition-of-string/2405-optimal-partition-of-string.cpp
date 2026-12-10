class Solution {
public:
    int partitionString(string s) {
        int n = s.length();
        int cnt =0 ;
        unordered_map<char,int> mp ;
        for(int i =0 ; i<n ; i++){
            if(mp.count(s[i])){
                cnt++;
                mp.clear();
            }
                
            mp[s[i]]++;
            
        }

        return cnt + 1 ;
    }
};