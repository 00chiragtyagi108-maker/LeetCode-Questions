class Solution {
public:

    typedef long long ll ;

    ll ab ;
    ll bc ;
    ll ac ;
    ll abc ;

    ll countUglyNumbers(ll n ,ll a ,ll b ,ll c) {
        ll count = (n/a) + (n/b) + (n/c) -(n/ab) - (n/bc) - (n/ac) + (n/abc)  ; 

        return count ;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        
        ab = lcm(1LL* a,1LL*b) ;
        bc = lcm(1LL*b,1LL*c) ;
        ac = lcm(1LL*a,1LL*c) ;
        abc =lcm(1LL* ab , 1LL* c) ;

        ll left = 1 ;
        ll right = 2e9 ;

        ll result = 2e9 ;
        
        while(left <= right ) {

            ll mid = left + (right - left ) / 2 ;

            if(countUglyNumbers(mid ,a , b, c) >= n ) {
                result = mid ;
                right = mid - 1 ;
            }
            else{
                left = mid + 1 ;
            }
        }
        return result ;
    }
};