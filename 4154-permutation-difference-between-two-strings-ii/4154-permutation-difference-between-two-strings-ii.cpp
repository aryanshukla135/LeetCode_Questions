class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.length();
        unordered_map<char,queue<int>> mp ;
        for(int i =0 ; i<n ; i++){
            mp[t[i]].push(i);
        }
        long long  ans =0 ;
        for(int i =0 ; i<n ; i++){
            int val1 = i ;
            int val2 = mp[s[i]].front();
            mp[s[i]].pop();
            ans += abs(val1-val2);
        }
        return ans ;
    }
};