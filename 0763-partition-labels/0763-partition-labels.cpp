class Solution {
public:
    bool isposs(string str,unordered_map<char,int> & mp){
         for(int i = 0 ; i<str.size() ; i++){
            if(mp[str[i]] > 0){
                return false;
            }
         }
         return true ;
    }
    vector<int> partitionLabels(string s) {
        int n = s.length();
        vector<int> ans ;
        int i =0 ;
        unordered_map<char,int> mp ;
        for(int i = 0 ; i<n ; i++){
            mp[s[i]]++;
        }
        string str = "";
        for(int i =0 ; i<n ; i++){
            str += s[i];
            mp[s[i]]--;
            if(isposs(str,mp)){
                ans.push_back(str.size());
                str = "";
            }
        }
        return ans ;
    }
};