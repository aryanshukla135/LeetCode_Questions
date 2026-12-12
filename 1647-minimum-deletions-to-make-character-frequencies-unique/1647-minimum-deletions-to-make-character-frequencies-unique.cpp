class Solution {
public:
    int minDeletions(string s) {
        int n = s.length();
      //  sort(s.begin(),s.end());
        unordered_map<char,int>mp;
        
        for(char & ch : s){
            mp[ch]++;
        }

        unordered_set<int> st ;
        int count =0 ;
        for(auto & it : mp ){
            int cnt = it.second ;
            int notin = -1;
            for(int i = 1 ; i <= cnt ; i++){
                if(!st.count(i)){
                   notin = i ;
                }
            }
            if(notin != -1){
              st.insert(notin);
              count += notin ;
            }
        }

        return n - count ;
    }
};
 