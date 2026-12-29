class Solution {
public:
    int solve(int n , int i , char prev,unordered_map<int,unordered_map<char,int>> & dp){
        if(i >= n){
            return 1 ;
        }
        if(dp[i].count(prev)){
            return dp[i][prev];
        }
        int cnt =0 ;
        if(prev == ' ' || prev <= 'a'){
            cnt += solve(n,i+1,'a',dp);
        }
        if(prev == ' ' || prev <= 'e'){
            cnt += solve(n,i+1,'e',dp);
        }
        if(prev == ' ' || prev <= 'i'){
            cnt += solve(n,i+1,'i',dp);
        }
        if(prev == ' ' || prev <= 'o'){
            cnt += solve(n,i+1,'o',dp);
        }
        if(prev == ' ' || prev <= 'u'){
            cnt += solve(n,i+1,'u',dp);
        }
        return dp[i][prev] = cnt ; 
    }
    int countVowelStrings(int n) {
        unordered_map<int,unordered_map<char,int>> dp;
        return solve(n,0, ' ',dp);
    }
};