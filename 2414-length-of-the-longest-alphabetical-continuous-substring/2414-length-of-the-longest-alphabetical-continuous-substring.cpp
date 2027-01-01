class Solution {
public:
    int longestContinuousSubstring(string s) {
        int n = s.length();
        int cnt = 1 ;
        int ans = 0 ;
        for(int i =1 ; i<n ; i++){
            if(s[i] == s[i-1] + 1 ){
                cnt++;
            }else{
                ans = max(ans,cnt);
                cnt = 1 ;
            }
        }
        ans = max(ans,cnt);
        return ans ;
    }
};