class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> ans ;
        int m = pattern.size();
        for(auto it : queries){
            string s = it;
            int n = s.length();
            int i =0 ;
            int j = 0 ;
            bool temp = true ;
            while(i < n || j < m){
                if(s[i] == pattern[j]){
                    i++;
                    j++;
                }
                else if(islower(s[i])){
                    i++;
                }else{
                    temp = false;
                    break;
                }
            }
            if(temp){
                ans.push_back(1);
            }else{
                ans.push_back(0);
            }
        }
            return ans ;
    }
};