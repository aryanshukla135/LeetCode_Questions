class Solution {
public:
    int maxCoins(vector<int>& piles) {
        int n = piles.size();
        int i =0 ; 
        int j = n-2 ;
        int ans = 0;
        sort(piles.begin(),piles.end());
        for(int i : piles){
            cout<<i<<" ";
        }
        while(i<j){
            ans += piles[j];
            j-=2 ;
            i++;
        }
        return ans ;
    }
};