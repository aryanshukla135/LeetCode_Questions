class Solution {
public:
    bool solve(int n,long long val){
        if(n == 0){
            return true ;
        }
        if(n < 0 || val > n){
            return false;
        }
        bool nottake = solve(n,val * 3);
        bool take = solve(n-val , val * 3 );

        return nottake || take ;
    }
    bool checkPowersOfThree(int n) {
        return solve(n,1);
    }
};