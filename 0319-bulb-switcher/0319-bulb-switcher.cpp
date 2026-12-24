class Solution {
public:
    int bulbSwitch(int n) {

        if(n == 0 || n == 1 ) return n ;
        
        int ans = 0 ;   
        int num = 3 ;

        while(n > 0 ) {
            n = n - num ;
            num += 2 ;
            ans++ ;
        }
        return ans ;
    }
};