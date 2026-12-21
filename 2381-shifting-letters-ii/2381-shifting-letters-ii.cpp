class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.length();
        vector<int> dif(n);
        
        for(auto it : shifts){
            int s = it[0];
            int e = it[1];
            int dir = it[2];

            if(dir == 0){
                dif[s] -= 1 ;
                if(e + 1 < n)
                     dif[e + 1] += 1 ;
            }else{
                dif[s] += 1 ;
                if(e + 1 < n)
                     dif[e + 1] -= 1 ;
            }
        }
        int cumSum = 0;
        for(int i = 0 ; i < n ; i++){
            cumSum += dif[i];
            dif[i] = cumSum ;
        }
        for(int i =0 ; i<n ; i++){
            dif[i] = dif[i] % 26 ;
            if(dif[i] < 0){
                dif[i] += 26 ;
            }
            char ch = (((s[i] - 'a') + dif[i]) % 26) + 'a' ; 
            s[i] = ch ;
        }
        return s  ;
    }
};