class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n = tokens.size();
        sort(tokens.begin(),tokens.end());
        int i =0 ;
        int j = n -1 ;
        for(int i : tokens) cout<<i<<" ";

        int cnt =0 ;
        int maxCnt = 0;

        while(i<=j){
            if(tokens[i] <= power){
                power -= tokens[i];
                cnt++;
                i++;
                maxCnt= max(maxCnt,cnt);
            }else if(cnt > 0){
                power += tokens[j];
                j--;
                cnt--;
            }else{
                break ;
            }

        }
        return maxCnt ;
    }
};