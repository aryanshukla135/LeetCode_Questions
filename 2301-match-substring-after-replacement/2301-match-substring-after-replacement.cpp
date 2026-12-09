class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;
        for(auto it : mappings){
            mp[it[0]].insert(it[1]);
        }
        for(int i = 0; i< s.length() ; i++){
            int j = 0 ;
            int k = i ;
            if(s[i] == sub[j] || mp[sub[j]].count(s[k])){
                while(j < sub.length()){
                    if(s[k] == sub[j]){
                        j++;
                        k++;
                    }else{
                        if(mp[sub[j]].count(s[k])){
                            j++;
                            k++;
                        }else{
                            break;
                        }
                    }
                }
                cout<<j<<" ";
                if(j == sub.size()){
                    return true ;
                }
            }
        }
        return false;
    }
};