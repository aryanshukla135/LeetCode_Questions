class Solution {
public:
    string replaceDigits(string s) {
        int n= s.length();
        string ans = "";
        ans += s[0];
        for(int i =1 ; i<n ;i++){
            if(i % 2 != 0){
               int ind = s[i] - '0';
               ans += (s[i-1] + ind) ;
            }else{
                ans += s[i];
            }
        }
        return ans ;
    }
};