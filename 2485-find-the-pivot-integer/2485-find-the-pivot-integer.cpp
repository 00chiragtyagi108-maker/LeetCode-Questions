class Solution {
public:
    int pivotInteger(int n) {

        if(n == 1) return 1 ;
        int total = 0 ;
        for(int i = 1 ; i <= n ; i++ ) {
            total += i ;
        }
        
        int subSum = 0 ;
        for(int i = 1 ; i <= n ; i++) {
            if(subSum == total-subSum-i) {
                return i ;
            }
              subSum += i ;
        }
        return -1 ;
    }
};