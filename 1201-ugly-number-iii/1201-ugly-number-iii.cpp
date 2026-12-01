class Solution {
    typedef long long ll ;
    ll ab,bc,ac,abc;

    ll totalCount(int n , ll a, ll b , ll c){
        ll count = n / a + n / b + n / c ;
        count -= n / ab ;
        count -= n / ac;
        count -= n / bc ;
        count += n / abc ;

        return count ;
    } 
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a , 1LL * b );
        bc = lcm(1LL * b , 1LL * c);
        ac = lcm(1LL * a , 1LL * c);
        abc = lcm( 1LL * ab , 1LL * c);

        ll result = 1e9 ;
        ll s = 0;
        ll e = 2e9 ;

        while(s <= e){
            ll mid = (s + e) / 2 ;

            if(totalCount(mid,a,b,c) >= n){
                result = mid ;
                e = mid - 1 ;

            }else{
                s = mid + 1 ;
            }
        }

        return result ;
    }
};